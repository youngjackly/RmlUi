export module invaders:eventHandlerOption;

import :eventHandler;

class EventHandlerOptions : public EventHandler {
public:
	EventHandlerOptions();
	virtual ~EventHandlerOptions();

	void ProcessEvent(Rml::Event& event, const Rml::String& value) override;
};
