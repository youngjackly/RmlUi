module;
#include "../../Include/RmlUi/Core/Header.h"
module rml.core;

import :clock;

namespace Rml {

RMLUICORE_API double Clock::GetElapsedTime()
{
	SystemInterface* system_interface = GetSystemInterface();
	if (system_interface != nullptr)
		return system_interface->GetElapsedTime();
	else
		return 0;
}

} // namespace Rml
