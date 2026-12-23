module;
#include <GLFW/glfw3.h>
#include "text-input-v3-protocol.h"
#include <string.h>
#define GLFW_EXPOSE_NATIVE_WAYLAND
#include <GLFW/glfw3native.h>
module backend;

import rml.core;
import :waylandTextinputHandler;

struct InputState {
	zwp_text_input_v3* text_input_v3;
	zwp_text_input_manager_v3* input_manager;
	wl_seat* seat;
	zwp_text_input_v3* entered_text_input;
} state;

static Rml::UniquePtr<WaylandTextInputHandler> gTextinputHandler;

static void registry_global(void *data, wl_registry *registry,
							uint32_t name, const char *interface, uint32_t version) {

	Rml::Log::Message(Rml::Log::LT_INFO, "%d interface name: %s, version: %d", name, interface, version);

	if (strcmp(interface, zwp_text_input_manager_v3_interface.name) == 0) {
		state.input_manager = reinterpret_cast<zwp_text_input_manager_v3*>(wl_registry_bind(registry, name, &zwp_text_input_manager_v3_interface, version));

		if(state.seat){
			state.text_input_v3 = zwp_text_input_manager_v3_get_text_input(state.input_manager, state.seat);
		}else{
			Rml::Log::Message(Rml::Log::LT_INFO, "seat must get first");
		}

	}else if (strcmp(interface, wl_seat_interface.name) == 0) {
		state.seat = (wl_seat*)wl_registry_bind(registry, name,
													   &wl_seat_interface, version);
	}
}

static void registry_global_remove(void *data, wl_registry *registry,
								   uint32_t name) {}

static const wl_registry_listener registry_listener = {
	.global = registry_global,
	.global_remove = registry_global_remove,
};

static void enter(void *data, zwp_text_input_v3 *zwp_text_input_v3, wl_surface *surface){
	Rml::Log::Message(Rml::Log::LT_ERROR, "text input:%p, enter 0x%p",zwp_text_input_v3, surface);
	state.entered_text_input = zwp_text_input_v3;
	if(gTextinputHandler->getContex() != nullptr){
		gTextinputHandler->OnActivate(gTextinputHandler->getContex());
	}
}

static void leave(void *data, zwp_text_input_v3 *zwp_text_input_v3, wl_surface *surface){
	Rml::Log::Message(Rml::Log::LT_ERROR, "text input leave");
}

static void preedit_string(void *data, zwp_text_input_v3 *zwp_text_input_v3,
						   const char *text,
						   int32_t cursor_begin,
						   int32_t cursor_end){
	if(text){
		gTextinputHandler->HandleEdit(Rml::StringView{text, text + strlen(text)});
	}
}

static void commit_string(void *data,
						  zwp_text_input_v3 *zwp_text_input_v3,
						  const char *text){
	gTextinputHandler->HandleCommit(Rml::StringView{text, text + strlen(text)});
}

static void delete_surrounding_text(void *data,
							 zwp_text_input_v3 *zwp_text_input_v3,
							 uint32_t before_length,
							 uint32_t after_length){
	Rml::Log::Message(Rml::Log::LT_ERROR, "delete_surround lenth %d->%d", before_length, after_length);
}

static void done(void *data, zwp_text_input_v3 *zwp_text_input_v3,
			 uint32_t serial){
	Rml::Log::Message(Rml::Log::LT_ERROR, "text input done serial %d", serial);

}

zwp_text_input_v3_listener text_input_listener {
			.enter = enter,
			.leave = leave,
			.preedit_string = preedit_string,
			.commit_string = commit_string,
			.delete_surrounding_text = delete_surrounding_text,
			.done = done
};

void setupWaylandTextInput()
{
	int platform = glfwGetPlatform();

	if(platform != GLFW_PLATFORM_WAYLAND) return;

	gTextinputHandler.reset(new WaylandTextInputHandler());

	Rml::SetTextInputHandler(gTextinputHandler.get());


	auto display = glfwGetWaylandDisplay();

	auto registry = wl_display_get_registry(display);

	wl_registry_add_listener(registry, &registry_listener, &state);

	wl_display_roundtrip(display);

	if(zwp_text_input_v3_add_listener(state.text_input_v3, &text_input_listener, nullptr)){
		Rml::Log::Message(Rml::Log::LT_INFO, "add text input listener failed, so can't use ime");
	}
}

void WaylandTextInputHandler::OnActivate(Rml::TextInputContext* input_context)
{
	context = input_context;
	Rml::Rectanglef out;
	input_context->GetBoundingBox(out);
	zwp_text_input_v3_enable(state.entered_text_input);
	zwp_text_input_v3_set_cursor_rectangle(state.entered_text_input,
										   uint32_t(out.Left()), uint32_t(out.Top()),
										   uint32_t(out.Width()), uint32_t(out.Height()));
	zwp_text_input_v3_commit(state.entered_text_input);
}

void WaylandTextInputHandler::OnDeactivate(Rml::TextInputContext* input_context)
{
	zwp_text_input_v3_disable(state.entered_text_input);
	if (context == input_context)
		context = nullptr;
}

void WaylandTextInputHandler::OnDestroy(Rml::TextInputContext* input_context)
{
	zwp_text_input_v3_disable(state.entered_text_input);
	if (context == input_context)
		context = nullptr;
}

void WaylandTextInputHandler::HandleEdit(Rml::StringView text)
{
	if (context == nullptr)
		return;

	Rml::Log::Message(Rml::Log::LT_ERROR, "===: %s", text.begin());

	auto length = static_cast<int>(Rml::StringUtilities::LengthUTF8(text));

	context->GetSelectionRange(start, end);

	auto compose = start != end;

	Rml::Log::Message(Rml::Log::LT_ERROR, "%d===>%d len:%d, last len:%d", start, end, length, lastEditlen);

	if(compose){
		context->SetText(text, start, end);
		context->SetSelectionRange(start, start);
	}else
		context->SetText(text, start, start + lastEditlen);

	end = start + length;

	context->SetCompositionRange(start, end);

	lastEditlen = length;

}

void WaylandTextInputHandler::HandleCommit(Rml::StringView text) {
	if (context == nullptr)
		return;

	auto length = static_cast<int>(Rml::StringUtilities::LengthUTF8(text));

	context->GetSelectionRange(start, end);

	context->CommitComposition(text);
	context->SetCursorPosition(start + length);
	lastEditlen = 0;
}

