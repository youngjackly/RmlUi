module;
#include "Header.h"

export module rml.core:traits;

import std;
import :debug;

export namespace Rml {

class RMLUICORE_API NonCopyMoveable {
public:
	NonCopyMoveable() {}
	~NonCopyMoveable() {}
	NonCopyMoveable(const NonCopyMoveable&) = delete;
	NonCopyMoveable& operator=(const NonCopyMoveable&) = delete;
	NonCopyMoveable(NonCopyMoveable&&) = delete;
	NonCopyMoveable& operator=(NonCopyMoveable&&) = delete;
};

class ReleaserBase;

class RMLUICORE_API Releasable : public NonCopyMoveable {
protected:
	virtual ~Releasable() = default;
	virtual void Release() = 0;
	friend class Rml::ReleaserBase;
};

class RMLUICORE_API ReleaserBase {
protected:
	void Release(Releasable* target) const { target->Release(); }
};

template <typename T>
class RMLUICORE_API Releaser : public ReleaserBase {
public:
	void operator()(T* target) const
	{
		static_assert(std::is_base_of_v<Releasable, T>, "Rml::Releaser can only operate with classes derived from ::Rml::Releasable.");
		Release(static_cast<Releasable*>(target));
	}
};

enum class FamilyId : int {};

class RMLUICORE_API FamilyBase {
protected:
	static int GetNewId();
};

template <typename T>
class Family : FamilyBase {
public:
	// Get a unique ID for a given type.
	// Note: An ID for a given type may not match across DLL-boundaries.
	static FamilyId Id()
	{
		static int id = GetNewId();
		return static_cast<FamilyId>(id);
	}
};

using ClassId = void*;

} // namespace Rml


export template <class Derived, class Base>
Derived rmlui_dynamic_cast(Base base_instance)
{
	static_assert(std::is_pointer_v<Derived> && std::is_pointer_v<Base>, "rmlui_dynamic_cast can only cast pointer types");
	using T_Derived = std::remove_cv_t<std::remove_pointer_t<Derived>>;
	static_assert(std::is_same_v<typename T_Derived::RttiClassType, T_Derived>,
		"Derived type does not implement RMLUI_RTTI_Declare or RMLUI_RTTI_DeclareWithParent");

	if (base_instance && base_instance->IsClass(T_Derived::GetStaticClassIdentifier()))
		return static_cast<Derived>(base_instance);
	else
		return nullptr;
}

export template <class Derived, class Base>
Derived rmlui_static_cast(Base base_instance)
{
	static_assert(std::is_pointer_v<Derived> && std::is_pointer_v<Base>, "rmlui_static_cast can only cast pointer types");
#ifdef RMLUI_HAS_RTTI
	RMLUI_ASSERT(dynamic_cast<Derived>(base_instance));
#endif
	return static_cast<Derived>(base_instance);
}

#ifdef RMLUI_HAS_RTTI

export template <class T>
const char* rmlui_type_name(const T& var)
{
	return typeid(var).name();
}

export template <class T>
const char* rmlui_type_name()
{
	return typeid(T).name();
}

#else

template <class T>
const char* rmlui_type_name(const T& /*var*/)
{
	return "(type name unavailable)";
}
template <class T>
const char* rmlui_type_name()
{
	return "(type name unavailable)";
}

#endif
