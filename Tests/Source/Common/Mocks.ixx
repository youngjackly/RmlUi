module;
#include <doctest.h>
#include <doctest/trompeloeil.hpp>
export module test_common;

export import rml.shell;
export import rml.debugger;
export import backend;
export import rml.core;
export import :testSystemInterface;
export import :testShell;
export import :typesToString;

export class MockEventListener : public trompeloeil::mock_interface<Rml::EventListener> {
public:
	IMPLEMENT_MOCK1(OnAttach);
	IMPLEMENT_MOCK1(OnDetach);
	IMPLEMENT_MOCK1(ProcessEvent);
};

export class MockEventListenerInstancer : public trompeloeil::mock_interface<Rml::EventListenerInstancer> {
public:
	IMPLEMENT_MOCK2(InstanceEventListener);
};

export class MockRenderInterface : public trompeloeil::mock_interface<Rml::RenderInterface> {
public:
	IMPLEMENT_MOCK2(CompileGeometry);
	IMPLEMENT_MOCK3(RenderGeometry);
	IMPLEMENT_MOCK1(ReleaseGeometry);

	IMPLEMENT_MOCK2(LoadTexture);
	IMPLEMENT_MOCK2(GenerateTexture);
	IMPLEMENT_MOCK1(ReleaseTexture);

	IMPLEMENT_MOCK1(EnableScissorRegion);
	IMPLEMENT_MOCK1(SetScissorRegion);

	IMPLEMENT_MOCK2(CompileShader);
	IMPLEMENT_MOCK4(RenderShader);
	IMPLEMENT_MOCK1(ReleaseShader);
};
