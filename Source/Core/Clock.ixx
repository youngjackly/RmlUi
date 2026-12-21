module;
#include "../../Include/RmlUi/Core/Header.h"

export module rml.core:clock;

namespace Rml {

/**
    RmlUi's Interface to Time.
 */
export class Clock {
public:
	/// Get the elapsed time since application startup
	/// @return Seconds elapsed since application startup.
	RMLUICORE_API static double GetElapsedTime();
};

} // namespace Rml
