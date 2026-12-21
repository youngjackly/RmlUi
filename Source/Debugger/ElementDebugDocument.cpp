module;
#include "../../Include/RmlUi/Core/Header.h"
module rml.debugger;

import :elementDebugDocument;

namespace Rml {
namespace Debugger {

RMLUI_RTTI_Define(ElementDebugDocument)

ElementDebugDocument::ElementDebugDocument(const String& tag) : ElementDocument(tag)
{
	SetFocusableFromModal(true);
}

} // namespace Debugger
} // namespace Rml
