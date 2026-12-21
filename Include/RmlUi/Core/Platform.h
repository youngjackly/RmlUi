#pragma once

#if defined __WIN32__ || defined _WIN32
	#define RMLUI_PLATFORM_WIN32
	#define RMLUI_PLATFORM_NAME "win32"
#elif defined __APPLE_CC__
	#define RMLUI_PLATFORM_UNIX
	#define RMLUI_PLATFORM_MACOSX
	#define RMLUI_PLATFORM_NAME "macosx"
#elif defined __EMSCRIPTEN__
	#define RMLUI_PLATFORM_UNIX
	#define RMLUI_PLATFORM_EMSCRIPTEN
	#define RMLUI_PLATFORM_NAME "emscripten"
#else
	#define RMLUI_PLATFORM_UNIX
	#define RMLUI_PLATFORM_LINUX
	#define RMLUI_PLATFORM_NAME "linux"
#endif

#if !defined NDEBUG && !defined RMLUI_DEBUG
	#define RMLUI_DEBUG
#endif

#if defined __LP64__ || defined _M_X64 || defined _WIN64 || defined __MINGW64__ || defined _LP64
	#define RMLUI_ARCH_64
#else
	#define RMLUI_ARCH_32
#endif

#if defined(RMLUI_PLATFORM_WIN32) && !defined(__MINGW32__)
	#define RMLUI_PLATFORM_WIN32_NATIVE

	// declaration of 'identifier' hides class member
	#pragma warning(disable : 4458)

	// <type> needs to have dll-interface to be used by clients
	#pragma warning(disable : 4251)

	// <function> was declared deprecated
	#pragma warning(disable : 4996)
#endif

// Tell the compiler of printf-like functions, warns on incorrect usage.
#if defined __MINGW32__
	#define RMLUI_ATTRIBUTE_FORMAT_PRINTF(i, f) __attribute__((format(__MINGW_PRINTF_FORMAT, i, f)))
#elif defined __GNUC__ || defined __clang__
	#define RMLUI_ATTRIBUTE_FORMAT_PRINTF(i, f) __attribute__((format(printf, i, f)))
#else
	#define RMLUI_ATTRIBUTE_FORMAT_PRINTF(i, f)
#endif

#ifdef __has_feature
	#if __has_feature(cxx_rtti)
		#define RMLUI_HAS_RTTI
	#endif
#elif defined(__GXX_RTTI) || defined(_CPPRTTI)
	#define RMLUI_HAS_RTTI
#endif

// Define for breakpointing.
#if defined(RMLUI_PLATFORM_WIN32)
	#if defined(__MINGW32__)
		#define RMLUI_BREAK       \
			{                     \
				asm("int $0x03"); \
			}
	#elif defined(_MSC_VER)
		#define RMLUI_BREAK     \
			{                   \
				__debugbreak(); \
			}
	#else
		#define RMLUI_BREAK
	#endif
#elif defined(RMLUI_PLATFORM_LINUX)
	#if defined __GNUC__
		#define RMLUI_BREAK       \
			{                     \
				__builtin_trap(); \
			}
	#else
		#define RMLUI_BREAK
	#endif
#elif defined(RMLUI_PLATFORM_MACOSX)
	#define RMLUI_BREAK       \
		{                     \
			__builtin_trap(); \
		}
#else
	#define RMLUI_BREAK
#endif

// Define the RmlUi assertion macros.
#if !defined RMLUI_DEBUG

	#define RMLUI_ASSERT(x)
	#define RMLUI_ASSERTMSG(x, m)
	#define RMLUI_ERROR
	#define RMLUI_ERRORMSG(m)
	#define RMLUI_VERIFY(x) x
	#define RMLUI_ASSERT_NONRECURSIVE

#else

	#define RMLUI_ASSERT(x)                                                   \
		if (!(x))                                                             \
		{                                                                     \
			if (!(::Rml::Assert("RMLUI_ASSERT(" #x ")", __FILE__, __LINE__))) \
			{                                                                 \
				RMLUI_BREAK;                                                  \
			}                                                                 \
		}
	#define RMLUI_ASSERTMSG(x, m)                        \
		if (!(x))                                        \
		{                                                \
			if (!(::Rml::Assert(m, __FILE__, __LINE__))) \
			{                                            \
				RMLUI_BREAK;                             \
			}                                            \
		}
	#define RMLUI_ERROR                                          \
		if (!(::Rml::Assert("RMLUI_ERROR", __FILE__, __LINE__))) \
		{                                                        \
			RMLUI_BREAK;                                         \
		}
	#define RMLUI_ERRORMSG(m)                        \
		if (!(::Rml::Assert(m, __FILE__, __LINE__))) \
		{                                            \
			RMLUI_BREAK;                             \
		}
	#define RMLUI_VERIFY(x) RMLUI_ASSERT(x)

	#define RMLUI_ASSERT_NONRECURSIVE                   \
		static bool rmlui_nonrecursive_entered = false; \
		RmlUiAssertNonrecursive rmlui_nonrecursive(rmlui_nonrecursive_entered)

#endif // RMLUI_DEBUG

