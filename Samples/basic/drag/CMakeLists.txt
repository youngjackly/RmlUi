set(SAMPLE_NAME "drag")
set(TARGET_NAME "${RMLUI_SAMPLE_PREFIX}${SAMPLE_NAME}")

add_executable(${TARGET_NAME} WIN32
	src/DragListener.cpp
	src/Inventory.cpp
	src/main.cpp
)

target_sources(${TARGET_NAME} PRIVATE FILE_SET CXX_MODULES FILES
	src/DragListener.ixx
	src/Inventory.ixx
)

set_common_target_options(${TARGET_NAME})

target_link_libraries(${TARGET_NAME} PRIVATE rmlui_shell)

install_sample_target(${TARGET_NAME})
