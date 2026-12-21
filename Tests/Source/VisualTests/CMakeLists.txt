set(TARGET_NAME "rmlui_visual_tests")

add_executable(${TARGET_NAME} WIN32
	XmlNodeHandlers.cpp
	TestViewer.cpp
	TestConfig.cpp
	main.cpp
	TestNavigator.cpp
	CaptureScreen.cpp
)

target_sources(${TARGET_NAME} PRIVATE FILE_SET CXX_MODULES FILES
	CaptureScreen.ixx
	TestViewer.ixx
	TestSuite.ixx
	TestConfig.ixx
	TestNavigator.ixx
	XmlNodeHandlers.ixx
)

set_common_target_options(${TARGET_NAME})

target_link_libraries(${TARGET_NAME} PRIVATE
	rmlui_tests_common
	rmlui_core
	rmlui_shell
	lodepng::lodepng
)
