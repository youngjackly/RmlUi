#pragma once

#include "Platform.h"

// Note: Changing a RMLUICORE_API_INLINE method
// breaks ABI compatibility!!

#if !defined RMLUI_STATIC_LIB
	#if defined RMLUI_PLATFORM_WIN32
		#if defined RMLUI_CORE_EXPORTS
			#define RMLUICORE_API __declspec(dllexport)
			// Note: Changing a RMLUICORE_API_INLINE method
			// breaks ABI compatibility!!

			// This results in an exported method from the DLL
			// that may be inlined in DLL clients, or if not
			// possible the client may choose to import the copy
			// in the DLL if it can not be inlined.
			#define RMLUICORE_API_INLINE __declspec(dllexport) inline
		#else
			#define RMLUICORE_API __declspec(dllimport)
			// Note: Changing a RMLUICORE_API_INLINE method
			// breaks ABI compatibility!!

			// Based on the warnngs emitted by GCC/MinGW if using
			// dllimport and inline together, the information at
			// http://msdn.microsoft.com/en-us/library/xa0d9ste.aspx
			// using dllimport inline is tricky.
			#if defined(_MSC_VER)
				// VisualStudio dllimport inline is supported
				// and may be expanded to inline code when the
				// /Ob1 or /Ob2 options are given for inline
				// expansion, or pulled from the DLL if it can
				// not be inlined.
				#define RMLUICORE_API_INLINE __declspec(dllimport) inline
			#else
				// MinGW 32/64 dllimport inline is not supported
				// and dllimport is ignored, so we avoid using
				// it here to squelch compiler generated
				// warnings.
				#define RMLUICORE_API_INLINE inline
			#endif
		#endif
	#else
		#define RMLUICORE_API __attribute__((visibility("default")))
		// Note: Changing a RMLUICORE_API_INLINE method
		// breaks ABI compatibility!!
		#define RMLUICORE_API_INLINE __attribute__((visibility("default"))) inline
	#endif
#else
	#define RMLUICORE_API
	// Note: Changing a RMLUICORE_API_INLINE method
	// breaks ABI compatibility!!
	#define RMLUICORE_API_INLINE inline
#endif

#define RMLUI_RTTI_Declare(NAME)                     \
	using RttiClassType = NAME;                      \
	using RttiParentClassType = NAME;                \
	static Rml::ClassId GetStaticClassIdentifier();  \
	virtual Rml::ClassId GetClassIdentifier() const; \
	virtual bool IsClass(Rml::ClassId type_identifier) const;

#define RMLUI_RTTI_DeclareWithParent(NAME, PARENT)                                       \
	using RttiClassType = NAME;                                                          \
	using RttiParentClassType = PARENT;                                                  \
	static_assert(std::is_same_v<typename PARENT::RttiClassType, PARENT>,                \
		"Parent does not implement RMLUI_RTTI_Declare or RMLUI_RTTI_DeclareWithParent"); \
	static Rml::ClassId GetStaticClassIdentifier();                                      \
	Rml::ClassId GetClassIdentifier() const override;                                    \
	bool IsClass(Rml::ClassId type_identifier) const override;

#define RMLUI_RTTI_Define(NAME)                                                           \
	Rml::ClassId NAME::GetStaticClassIdentifier()                                         \
	{                                                                                     \
		static int dummy;                                                                 \
		return &dummy;                                                                    \
	}                                                                                     \
	Rml::ClassId NAME::GetClassIdentifier() const                                         \
	{                                                                                     \
		return GetStaticClassIdentifier();                                                \
	}                                                                                     \
	bool NAME::IsClass(Rml::ClassId type_identifier) const                                \
	{                                                                                     \
		if constexpr (!std::is_same_v<NAME, NAME::RttiParentClassType>)                   \
		{                                                                                 \
			return type_identifier == GetStaticClassIdentifier() || RttiParentClassType::IsClass(type_identifier);\
		}                                                                                 \
		else                                                                              \
		{                                                                                 \
			return type_identifier == GetStaticClassIdentifier();                         \
		}                                                                                 \
	}

#define RMLUI_LOG_TYPE_ERROR(T, msg) RMLUI_ERRORMSG((String(msg) + String("\nT: ") + String(rmlui_type_name<T>())).c_str())
#define RMLUI_LOG_TYPE_ERROR_ASSERT(T, val, msg) RMLUI_ASSERTMSG((val), (String(msg) + String("\nT: ") + String(rmlui_type_name<T>())).c_str())