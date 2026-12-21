module;
#include "Header.h"

export module rml.core:eventListener;

import :observerPtr;

export namespace Rml {

class Event;
class Element;

/**
    Abstract interface class for handling events.
 */

class RMLUICORE_API EventListener : public EnableObserverPtr<EventListener> {
public:
	virtual ~EventListener() {}

	/// Process the incoming Event
	virtual void ProcessEvent(Event& event) = 0;

	/// Called when the listener has been attached to a new Element
	virtual void OnAttach(Element* /*element*/) {}

	/// Called when the listener has been detached from an Element
	virtual void OnDetach(Element* /*element*/) {}
};

} // namespace Rml
