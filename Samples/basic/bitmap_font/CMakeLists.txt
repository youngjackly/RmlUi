set(SAMPLE_NAME "bitmap_font")
set(TARGET_NAME "${RMLUI_SAMPLE_PREFIX}${SAMPLE_NAME}")

add_executable(${TARGET_NAME} WIN32
	src/FontEngineBitmap.cpp
	src/FontEngineInterfaceBitmap.cpp
	src/main.cpp
)

target_sources(${TARGET_NAME} PRIVATE FILE_SET CXX_MODULES FILES
	src/FontEngineInterfaceBitmap.ixx
	src/FontEngineBitmap.ixx
)

set_common_target_options(${TARGET_NAME})

target_link_libraries(${TARGET_NAME} PRIVATE rmlui_shell)

install_sample_target(${TARGET_NAME})
