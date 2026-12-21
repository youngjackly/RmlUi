module;
#include "Header.h"

export module rml.core:scritpInterface;

import :traits;
import :types;

export namespace Rml {

/**
    Base class for all objects that hold a scriptable object.
 */

class RMLUICORE_API ScriptInterface : public Releasable {
public:
	RMLUI_RTTI_Declare(ScriptInterface)

	virtual ~ScriptInterface() {}

	virtual ScriptObject GetScriptObject() const { return nullptr; }
};

} // namespace Rml
