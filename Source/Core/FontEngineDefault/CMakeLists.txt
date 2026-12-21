# RMLUI_CMAKE_MINIMUM_VERSION_RAISE_NOTICE:
# Using absolute paths to prevent improper interpretation of relative paths Relative paths can be used once the minimum
# CMake version is greater or equal than CMake 3.13
target_sources(rmlui_core PRIVATE
	"${CMAKE_CURRENT_SOURCE_DIR}/FontEngineInterfaceDefault.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/FontFace.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/FontFaceHandleDefault.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/FontFaceLayer.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/FontFamily.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/FontProvider.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/FreeTypeInterface.cpp"
)

target_sources(rmlui_core PUBLIC FILE_SET CXX_MODULES FILES
	"${CMAKE_CURRENT_SOURCE_DIR}/FontEngineInterfaceDefault.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/FontFace.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/FontFaceHandleDefault.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/FontFaceLayer.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/FontFamily.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/FontProvider.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/FontTypes.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/FreeTypeInterface.ixx"
)


target_compile_definitions(rmlui_core PRIVATE "RMLUI_FONT_ENGINE_FREETYPE")
