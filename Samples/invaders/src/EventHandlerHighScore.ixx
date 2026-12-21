export module invaders:eventHandlerScore;

import :eventHandler;

class EventHandlerHighScore : public EventHandler {
public:
	EventHandlerHighScore();
	virtual ~EventHandlerHighScore();

	void ProcessEvent(Rml::Event& event, const Rml::String& value) override;
};
