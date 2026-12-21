# RMLUI_CMAKE_MINIMUM_VERSION_RAISE_NOTICE:
# Using absolute paths to prevent improper interpretation of relative paths Relative paths can be used once the minimum
# CMake version is greater or equal than CMake 3.13
target_sources(rmlui_core PRIVATE
	"${CMAKE_CURRENT_SOURCE_DIR}/BlockContainer.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/BlockFormattingContext.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/ContainerBox.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/FlexFormattingContext.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/FloatedBoxSpace.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/FormattingContext.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/InlineBox.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/InlineContainer.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/InlineLevelBox.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/LayoutBox.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/LayoutDetails.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/LayoutEngine.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/LayoutPools.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/LineBox.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/ReplacedFormattingContext.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/TableFormattingContext.cpp"
	"${CMAKE_CURRENT_SOURCE_DIR}/TableFormattingDetails.cpp"

)

target_sources(rmlui_core PUBLIC FILE_SET CXX_MODULES FILES
	"${CMAKE_CURRENT_SOURCE_DIR}/BlockContainer.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/BlockFormattingContext.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/ContainerBox.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/FlexFormattingContext.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/FloatedBoxSpace.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/FormattingContext.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/InlineBox.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/InlineContainer.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/InlineLevelBox.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/InlineTypes.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/LayoutBox.ixx"
		"${CMAKE_CURRENT_SOURCE_DIR}/LayoutDetails.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/LayoutEngine.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/LayoutPools.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/LineBox.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/ReplacedFormattingContext.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/TableFormattingContext.ixx"
	"${CMAKE_CURRENT_SOURCE_DIR}/TableFormattingDetails.ixx"
)
