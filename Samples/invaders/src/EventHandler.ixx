export module invaders:eventHandler;

import rml.core;

class EventHandler {
public:
	virtual ~EventHandler();
	virtual void ProcessEvent(Rml::Event& event, const Rml::String& value) = 0;
};
