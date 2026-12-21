module;

#include "Header.h"

export module rml.core:debug;


namespace Rml {

export bool RMLUICORE_API Assert(const char* message, const char* file, int line);

}

export struct RmlUiAssertNonrecursive {
	bool& entered;
	RmlUiAssertNonrecursive(bool& entered) : entered(entered)
	{
		RMLUI_ASSERTMSG(!entered, "A method defined as non-recursive was entered twice!");
		entered = true;
	}
	~RmlUiAssertNonrecursive() { entered = false; }
};

