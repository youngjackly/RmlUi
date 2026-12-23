export module backend:waylandTextinputHandler;

import rml.core;

export void setupWaylandTextInput();

export class WaylandTextInputHandler final : public Rml::TextInputHandler {
public:
	void OnActivate(Rml::TextInputContext* input_context) override;
	void OnDeactivate(Rml::TextInputContext* input_context) override;
	void OnDestroy(Rml::TextInputContext* input_context) override;

	void HandleEdit(Rml::StringView text);

	void HandleCommit(Rml::StringView text);

	Rml::TextInputContext* getContex() const{
		return context;
	}

private:
	Rml::TextInputContext* context = nullptr;
	int start = 0, end = 0;
	int lastEditlen = 0;

};
