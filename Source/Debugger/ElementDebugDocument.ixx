module;
#include "../../Include/RmlUi/Core/Header.h"
export module rml.debugger:elementDebugDocument;

import std;
import rml.core;

namespace Rml {
namespace Debugger {

class ElementDebugDocument : public ElementDocument {
public:
	RMLUI_RTTI_DeclareWithParent(ElementDebugDocument, ElementDocument)

	ElementDebugDocument(const String& tag);
};

} // namespace Debugger
} // namespace Rml
