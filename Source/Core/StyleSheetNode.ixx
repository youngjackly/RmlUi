export module rml.core:styleSheetNode;

import :types;
import :element;
import :propertyDictionary;
import :styleSheetSelector;

namespace Rml {

struct StyleSheetIndex;
class StyleSheetNode;
using StyleSheetNodeList = Vector<UniquePtr<StyleSheetNode>>;

/**
    A style sheet is composed of a tree of nodes.
 */

class StyleSheetNode {
public:
	StyleSheetNode();
	StyleSheetNode(StyleSheetNode* parent, const CompoundSelector& selector);
	StyleSheetNode(StyleSheetNode* parent, CompoundSelector&& selector);

	/// Retrieves or creates a child node with requirements equivalent to the 'other' node.
	StyleSheetNode* GetOrCreateChildNode(const CompoundSelector& other);
	/// Retrieves a child node with the given requirements if they match an existing node, or else creates a new one.
	StyleSheetNode* GetOrCreateChildNode(CompoundSelector&& other);

	/// Merges an entire tree hierarchy into our hierarchy.
	void MergeHierarchy(StyleSheetNode* node, int specificity_offset = 0);
	/// Copy this node including all descendent nodes.
	UniquePtr<StyleSheetNode> DeepCopy(StyleSheetNode* parent = nullptr) const;
	/// Builds up a style sheet's index recursively.
	void BuildIndex(StyleSheetIndex& styled_node_index) const;

	/// Imports properties from a single rule definition into the node's properties and sets the appropriate specificity on them. Any existing
	/// attributes sharing a key with a new attribute will be overwritten if they are of a lower specificity.
	/// @param[in] properties The properties to import.
	/// @param[in] rule_specificity The specificity of the importing rule.
	void ImportProperties(const PropertyDictionary& properties, int rule_specificity);
	/// Returns the node's default properties.
	const PropertyDictionary& GetProperties() const;

	/// Returns true if this node is applicable to the given element, given its IDs, classes and heritage.
	/// @note For performance reasons this call does not check whether 'element' is a text element. The caller must manually check this condition and
	/// consider any text element not applicable.
	bool IsApplicable(const Element* element, const Element* scope) const;

	/// Returns the specificity of this node.
	int GetSpecificity() const;

private:
	void CalculateAndSetSpecificity();

	// Match an element to the local node requirements.
	inline bool Match(const Element* element, const Element* scope) const
	{
		if (!selector.tag.empty() && selector.tag != element->GetTagName())
			return false;

		if (!selector.id.empty() && selector.id != element->GetId())
			return false;

		for (auto& name : selector.class_names)
		{
			if (!element->IsClassSet(name))
				return false;
		}

		for (auto& name : selector.pseudo_class_names)
		{
			if (!element->IsPseudoClassSet(name))
				return false;
		}

		if (!selector.attributes.empty() && !MatchAttributes(element))
			return false;

		if (!selector.structural_selectors.empty() && !MatchStructuralSelector(element, scope))
			return false;

		return true;
	}

	inline bool MatchStructuralSelector(const Element* element, const Element* scope) const
	{
		for (auto& node_selector : selector.structural_selectors)
		{
			if (!IsSelectorApplicable(element, node_selector, scope))
				return false;
		}

		return true;
	}

	inline bool MatchAttributes(const Element* element) const
	{
		for (const AttributeSelector& attribute : selector.attributes)
		{
			const Variant* variant = element->GetAttribute(attribute.name);
			if (!variant)
				return false;
			if (attribute.type == AttributeSelectorType::Always)
				continue;

			String buffer;
			const String* element_value_ptr = &buffer;
			if (variant->GetType() == Variant::STRING)
				element_value_ptr = &variant->GetReference<String>();
			else
				variant->GetInto(buffer);

			const String& element_value = *element_value_ptr;
			const String& css_value = attribute.value;

			auto BeginsWith = [](const String& target, const String& prefix) {
				return prefix.size() <= target.size() && std::equal(prefix.begin(), prefix.end(), target.begin());
			};
			auto EndsWith = [](const String& target, const String& suffix) {
				return suffix.size() <= target.size() && std::equal(suffix.rbegin(), suffix.rend(), target.rbegin());
			};

			switch (attribute.type)
			{
			case AttributeSelectorType::Always: break;
			case AttributeSelectorType::Equal:
				if (element_value != css_value)
					return false;
				break;
			case AttributeSelectorType::InList:
			{
				bool found = false;
				for (size_t index = element_value.find(css_value); index != String::npos; index = element_value.find(css_value, index + 1))
				{
					const size_t index_right = index + css_value.size();
					const bool whitespace_left = (index == 0 || element_value[index - 1] == ' ');
					const bool whitespace_right = (index_right == element_value.size() || element_value[index_right] == ' ');

					if (whitespace_left && whitespace_right)
					{
						found = true;
						break;
					}
				}
				if (!found)
					return false;
			}
			break;
			case AttributeSelectorType::BeginsWithThenHyphen:
				// Begins with 'css_value' followed by a hyphen, or matches exactly.
				if (!BeginsWith(element_value, css_value) || (element_value.size() != css_value.size() && element_value[css_value.size()] != '-'))
					return false;
				break;
			case AttributeSelectorType::BeginsWith:
				if (!BeginsWith(element_value, css_value))
					return false;
				break;
			case AttributeSelectorType::EndsWith:
				if (!EndsWith(element_value, css_value))
					return false;
				break;
			case AttributeSelectorType::Contains:
				if (element_value.find(css_value) == String::npos)
					return false;
				break;
			}
		}
		return true;
	}

	// Recursively traverse the nodes up towards the root to match the element and its hierarchy.
	bool TraverseMatch(const Element* element, const Element* scope) const;

	// The parent of this node; is nullptr for the root node.
	StyleSheetNode* parent = nullptr;

	// Node requirements
	CompoundSelector selector;

	// A measure of specificity of this node; the attribute in a node with a higher value will override those of a node with a lower value.
	int specificity = 0;

	PropertyDictionary properties;

	StyleSheetNodeList children;
};

} // namespace Rml
