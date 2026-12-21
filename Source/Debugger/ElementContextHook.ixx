module;
#include "../../Include/RmlUi/Core/Header.h"
module rml.debugger:elementContexHook;

import :elementDebugDocument;

namespace Rml {
namespace Debugger {

class DebuggerPlugin;

/**
    An element that the debugger uses to render into a foreign context.
 */

class ElementContextHook : public ElementDebugDocument {
public:
	RMLUI_RTTI_DeclareWithParent(ElementContextHook, ElementDebugDocument)

	ElementContextHook(const String& tag);
	virtual ~ElementContextHook();

	void Initialise(DebuggerPlugin* debugger);

	void OnRender() override;

private:
	DebuggerPlugin* debugger;
};

} // namespace Debugger
} // namespace Rml
