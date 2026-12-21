# Declare RmlUi core library
# Not explicitly setting library type so that it can be chosen by consumer using BUILD_SHARED_LIBS. Header files are not
# necessary, but are included to improve navigation and code completion on IDEs and language servers.
add_library(rmlui_core
	BaseXMLParser.cpp
	Box.cpp
	BoxShadowCache.cpp
	CallbackTexture.cpp
	Clock.cpp
	CompiledFilterShader.cpp
	ComputedValues.cpp
	ComputeProperty.cpp
	Context.cpp
	ContextInstancer.cpp
	ContextInstancerDefault.cpp
	ConvolutionFilter.cpp
	Core.cpp
	DataController.cpp
	DataControllerDefault.cpp
	DataExpression.cpp
	DataModel.cpp
	DataModelHandle.cpp
	DataTypeRegister.cpp
	DataVariable.cpp
	DataView.cpp
	DataViewDefault.cpp
	Decorator.cpp
	DecoratorGradient.cpp
	DecoratorNinePatch.cpp
	DecoratorShader.cpp
	DecoratorText.cpp
	DecoratorTiled.cpp
	DecoratorTiledBox.cpp
	DecoratorTiledHorizontal.cpp
	DecoratorTiledImage.cpp
	DecoratorTiledVertical.cpp
	DecoratorUtilities.cpp
	DocumentHeader.cpp
	EffectSpecification.cpp
	Element.cpp
	ElementAnimation.cpp
	ElementBackgroundBorder.cpp
	ElementDefinition.cpp
	ElementDocument.cpp
	ElementEffects.cpp
	ElementHandle.cpp
	ElementInstancer.cpp
	ElementMeta.cpp
	ElementScroll.cpp
	ElementStyle.cpp
	ElementText.cpp
	ElementUtilities.cpp
	Event.cpp
	EventDispatcher.cpp
	EventInstancer.cpp
	EventInstancerDefault.cpp
	EventListenerInstancer.cpp
	EventSpecification.cpp
	Factory.cpp
	FileInterface.cpp
	FileInterfaceDefault.cpp
	Filter.cpp
	FilterBasic.cpp
	FilterBlur.cpp
	FilterDropShadow.cpp
	FontEffect.cpp
	FontEffectBlur.cpp
	FontEffectGlow.cpp
	FontEffectInstancer.cpp
	FontEffectOutline.cpp
	FontEffectShadow.cpp
	FontEngineInterface.cpp
	Geometry.cpp
	GeometryBackgroundBorder.cpp
	GeometryBoxShadow.cpp
	Log.cpp
	LogDefault.cpp
	Math.cpp
	Memory.cpp
	MeshUtilities.cpp
	ObserverPtr.cpp
	Plugin.cpp
	PluginRegistry.cpp
	Profiling.cpp
	PropertiesIteratorView.cpp
	Property.cpp
	PropertyDefinition.cpp
	PropertyDictionary.cpp
	PropertyParserAnimation.cpp
	PropertyParserBoxShadow.cpp
	PropertyParserColorStopList.cpp
	PropertyParserColour.cpp
	PropertyParserDecorator.cpp
	PropertyParserFilter.cpp
	PropertyParserFontEffect.cpp
	PropertyParserKeyword.cpp
	PropertyParserNumber.cpp
	PropertyParserRatio.cpp
	PropertyParserString.cpp
	PropertyParserTransform.cpp
	PropertySpecification.cpp
	RenderInterface.cpp
	RenderInterfaceCompatibility.cpp
	RenderManager.cpp
	RenderManagerAccess.cpp
	ScriptInterface.cpp
	ScrollController.cpp
	Spritesheet.cpp
	Stream.cpp
	StreamFile.cpp
	StreamMemory.cpp
	StringUtilities.cpp
	StyleSheet.cpp
	StyleSheetContainer.cpp
	StyleSheetFactory.cpp
	StyleSheetNode.cpp
	StyleSheetParser.cpp
	StyleSheetSelector.cpp
	StyleSheetSpecification.cpp
	SystemInterface.cpp
	Template.cpp
	TemplateCache.cpp
	Texture.cpp
	TextureDatabase.cpp
	TextureLayout.cpp
	TextureLayoutRectangle.cpp
	TextureLayoutRow.cpp
	TextureLayoutTexture.cpp
	Traits.cpp
	Transform.cpp
	TransformPrimitive.cpp
	TransformState.cpp
	TransformUtilities.cpp
	Tween.cpp
	TypeConverter.cpp
	URL.cpp
	Variant.cpp
	WidgetScroll.cpp
	XMLNodeHandler.cpp
	XMLNodeHandlerBody.cpp
	XMLNodeHandlerDefault.cpp
	XMLNodeHandlerHead.cpp
	XMLNodeHandlerTemplate.cpp
	XMLParser.cpp
	XMLParseTools.cpp

)

target_sources(rmlui_core PUBLIC FILE_SET CXX_MODULES BASE_DIRS ../.. FILES
	../../Include/RmlUi/Core/Animation.ixx
	../../Include/RmlUi/Config/Config.ixx
	../../Include/RmlUi/Core/ComputedValues.ixx
	../../Include/RmlUi/Core/CoreModule.ixx
	../../Include/RmlUi/Core/Element.ixx
	../../Include/RmlUi/Core/EventListener.ixx
	../../Include/RmlUi/Core/Span.ixx
	../../Include/RmlUi/Core/Types.ixx
	../../Include/RmlUi/Core/BaseXMLParser.ixx
	../../Include/RmlUi/Core/Box.ixx
	../../Include/RmlUi/Core/CallbackTexture.ixx
	../../Include/RmlUi/Core/Colour.ixx
	../../Include/RmlUi/Core/CompiledFilterShader.ixx
	../../Include/RmlUi/Core/Containers/itlib/flat_map.ixx
	../../Include/RmlUi/Core/Containers/itlib/flat_set.ixx
	../../Include/RmlUi/Core/Containers/robin_hood.ixx
	../../Include/RmlUi/Core/Context.ixx
	../../Include/RmlUi/Core/ContextInstancer.ixx
	../../Include/RmlUi/Core/ConvolutionFilter.ixx
	../../Include/RmlUi/Core/Core.ixx
	../../Include/RmlUi/Core/DataModelHandle.ixx
	../../Include/RmlUi/Core/DataStructHandle.ixx
	../../Include/RmlUi/Core/DataTypeRegister.ixx
	../../Include/RmlUi/Core/DataTypes.ixx
	../../Include/RmlUi/Core/DataVariable.ixx
	../../Include/RmlUi/Core/Debug.ixx
	../../Include/RmlUi/Core/DecorationTypes.ixx
	../../Include/RmlUi/Core/Decorator.ixx
	../../Include/RmlUi/Core/Dictionary.ixx
	../../Include/RmlUi/Core/EffectSpecification.ixx
	../../Include/RmlUi/Core/ElementDocument.ixx
	../../Include/RmlUi/Core/ElementInstancer.ixx
	../../Include/RmlUi/Core/ElementScroll.ixx
	../../Include/RmlUi/Core/Elements/ElementForm.ixx
	../../Include/RmlUi/Core/Elements/ElementFormControl.ixx
	../../Include/RmlUi/Core/Elements/ElementFormControlInput.ixx
	../../Include/RmlUi/Core/Elements/ElementFormControlSelect.ixx
	../../Include/RmlUi/Core/Elements/ElementFormControlTextArea.ixx
	../../Include/RmlUi/Core/Elements/ElementProgress.ixx
	../../Include/RmlUi/Core/Elements/ElementTabSet.ixx
	../../Include/RmlUi/Core/ElementText.ixx
	../../Include/RmlUi/Core/ElementUtilities.ixx
	../../Include/RmlUi/Core/Event.ixx
	../../Include/RmlUi/Core/EventInstancer.ixx
	../../Include/RmlUi/Core/EventListenerInstancer.ixx
	../../Include/RmlUi/Core/Factory.ixx
	../../Include/RmlUi/Core/FileInterface.ixx
	../../Include/RmlUi/Core/Filter.ixx
	../../Include/RmlUi/Core/FontEffect.ixx
	../../Include/RmlUi/Core/FontEffectInstancer.ixx
	../../Include/RmlUi/Core/FontEngineInterface.ixx
	../../Include/RmlUi/Core/FontGlyph.ixx
	../../Include/RmlUi/Core/FontMetrics.ixx
	../../Include/RmlUi/Core/Geometry.ixx
	../../Include/RmlUi/Core/ID.ixx
	../../Include/RmlUi/Core/Input.ixx
	../../Include/RmlUi/Core/Log.ixx
	../../Include/RmlUi/Core/Math.ixx
	../../Include/RmlUi/Core/Matrix4.ixx
	../../Include/RmlUi/Core/Mesh.ixx
	../../Include/RmlUi/Core/MeshUtilities.ixx
	../../Include/RmlUi/Core/NumericValue.ixx
	../../Include/RmlUi/Core/ObserverPtr.ixx
	../../Include/RmlUi/Core/Plugin.ixx
	../../Include/RmlUi/Core/PropertiesIteratorView.ixx
	../../Include/RmlUi/Core/Property.ixx
	../../Include/RmlUi/Core/PropertyDefinition.ixx
	../../Include/RmlUi/Core/PropertyDictionary.ixx
	../../Include/RmlUi/Core/PropertyIdSet.ixx
	../../Include/RmlUi/Core/PropertyParser.ixx
	../../Include/RmlUi/Core/PropertySpecification.ixx
	../../Include/RmlUi/Core/Rectangle.ixx
	../../Include/RmlUi/Core/RenderBox.ixx
	../../Include/RmlUi/Core/RenderInterface.ixx
	../../Include/RmlUi/Core/RenderInterfaceCompatibility.ixx
	../../Include/RmlUi/Core/RenderManager.ixx
	../../Include/RmlUi/Core/ScriptInterface.ixx
	../../Include/RmlUi/Core/ScrollTypes.ixx
	../../Include/RmlUi/Core/Spritesheet.ixx
	../../Include/RmlUi/Core/StableVector.ixx
	../../Include/RmlUi/Core/Stream.ixx
	../../Include/RmlUi/Core/StreamMemory.ixx
	../../Include/RmlUi/Core/StringUtilities.ixx
	../../Include/RmlUi/Core/StyleSheet.ixx
	../../Include/RmlUi/Core/StyleSheetContainer.ixx
	../../Include/RmlUi/Core/StyleSheetSpecification.ixx
	../../Include/RmlUi/Core/StyleSheetTypes.ixx
	../../Include/RmlUi/Core/StyleTypes.ixx
	../../Include/RmlUi/Core/SystemInterface.ixx
	../../Include/RmlUi/Core/SystemInterfaceProxy.ixx
	../../Include/RmlUi/Core/TextInputContext.ixx
	../../Include/RmlUi/Core/TextInputHandler.ixx
	../../Include/RmlUi/Core/TextShapingContext.ixx
	../../Include/RmlUi/Core/Texture.ixx
	../../Include/RmlUi/Core/Traits.ixx
	../../Include/RmlUi/Core/Transform.ixx
	../../Include/RmlUi/Core/TransformPrimitive.ixx
	../../Include/RmlUi/Core/Tween.ixx
	../../Include/RmlUi/Core/TypeConverter.ixx
	../../Include/RmlUi/Core/UniqueRenderResource.ixx
	../../Include/RmlUi/Core/Unit.ixx
	../../Include/RmlUi/Core/URL.ixx
	../../Include/RmlUi/Core/Utilities.ixx
	../../Include/RmlUi/Core/Variant.ixx
	../../Include/RmlUi/Core/Vector2.ixx
	../../Include/RmlUi/Core/Vector3.ixx
	../../Include/RmlUi/Core/Vector4.ixx
	../../Include/RmlUi/Core/Vertex.ixx
	../../Include/RmlUi/Core/XMLNodeHandler.ixx
	../../Include/RmlUi/Core/XMLParser.ixx
	BoxShadowCache.ixx
	Clock.ixx
	ComputeProperty.ixx
	ElementStyle.ixx
	WidgetScroll.ixx
	BoxShadowHash.ixx
	ContextInstancerDefault.ixx
	ControlledLifetimeResource.ixx
	DataController.ixx
	DataControllerDefault.ixx
	DataExpression.ixx
	DataModel.ixx
	DataView.ixx
	DataViewDefault.ixx
	DecoratorGradient.ixx
	DecoratorNinePatch.ixx
	DecoratorShader.ixx
	DecoratorText.ixx
	DecoratorTiled.ixx
	DecoratorTiledBox.ixx
	DecoratorTiledHorizontal.ixx
	DecoratorTiledImage.ixx
	DecoratorTiledVertical.ixx
	DecoratorUtilities.ixx
	DocumentHeader.ixx
	ElementAnimation.ixx
	ElementBackgroundBorder.ixx
	ElementDefinition.ixx
	ElementEffects.ixx
	ElementHandle.ixx
	ElementMeta.ixx
	EventDispatcher.ixx
	EventInstancerDefault.ixx
	EventSpecification.ixx
	FileInterfaceDefault.ixx
	FilterBasic.ixx
	FilterBlur.ixx
	FilterDropShadow.ixx
	FontEffectBlur.ixx
	FontEffectGlow.ixx
	FontEffectOutline.ixx
	FontEffectShadow.ixx
	GeometryBackgroundBorder.ixx
	GeometryBoxShadow.ixx
	IdNameMap.ixx
	LogDefault.ixx
	Memory.ixx
	PluginRegistry.ixx
	Pool.ixx
	PropertiesIterator.ixx
	PropertyParserAnimation.ixx
	PropertyParserBoxShadow.ixx
	PropertyParserColorStopList.ixx
	PropertyParserColour.ixx
	PropertyParserDecorator.ixx
	PropertyParserFilter.ixx
	PropertyParserFontEffect.ixx
	PropertyParserKeyword.ixx
	PropertyParserNumber.ixx
	PropertyParserRatio.ixx
	PropertyParserString.ixx
	PropertyParserTransform.ixx
	PropertyShorthandDefinition.ixx
	RenderManagerAccess.ixx
	ScrollController.ixx
	StreamFile.ixx
	StyleSheetFactory.ixx
	StyleSheetNode.ixx
	StyleSheetParser.ixx
	StyleSheetSelector.ixx
	Template.ixx
	TemplateCache.ixx
	TextureDatabase.ixx
	TextureLayout.ixx
	TransformState.ixx
	TextureLayoutRectangle.ixx
	TextureLayoutRow.ixx
	TextureLayoutTexture.ixx
	TransformUtilities.ixx
	XMLNodeHandlerBody.ixx
	XMLNodeHandlerDefault.ixx
	XMLNodeHandlerHead.ixx
	XMLNodeHandlerTemplate.ixx
	XMLParseTools.ixx
)

# Add public headers as files in the project (it's not necessary but convenient for IDE integration)
# Setting them as PRIVATE so that it's addition doesn't propagate, it won't affect availability since
# the entire include directory has already been declared as public
target_sources(rmlui_core PRIVATE
	../../Include/RmlUi/Core/Colour.inl
	../../Include/RmlUi/Core/Element.inl
	../../Include/RmlUi/Core/Header.h
	../../Include/RmlUi/Core/Matrix4.inl
	../../Include/RmlUi/Core/Platform.h
	../../Include/RmlUi/Core/Profiling.h
	../../Include/RmlUi/Core/TypeConverter.inl
	../../Include/RmlUi/Core/Variant.inl
	../../Include/RmlUi/Core/Vector2.inl
	../../Include/RmlUi/Core/Vector3.inl
	../../Include/RmlUi/Core/Vector4.inl
)

set_common_target_options(rmlui_core)

target_include_directories(rmlui_core PRIVATE "${PROJECT_SOURCE_DIR}/Include")
target_include_directories(rmlui_core INTERFACE
	"$<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/Include>"
	"$<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>"
)

add_library(RmlUi::Core ALIAS rmlui_core)

set_target_properties(rmlui_core PROPERTIES
	# Add export name so that it can be exported with a namespaced name instead
	# of using the name we actually used to declare the target
	EXPORT_NAME "Core"

	# Change output name of the final library file
	OUTPUT_NAME "rmlui"
)

generate_rmlui_version_string()
target_compile_definitions(rmlui_core PRIVATE "RMLUI_VERSION=\"${RMLUI_VERSION_SHORT}\"")

add_subdirectory("Elements")
add_subdirectory("Layout")

# Set up definitions to export functions and classes as appropriate
get_target_property(rmlui_core_TYPE rmlui_core "TYPE")
if(rmlui_core_TYPE STREQUAL "STATIC_LIBRARY")
	# If RmlUi is being compiled as a static library, notify code to disable usage of __dllspec()
	# Since public headers also detect it, it needs to be a public definition
	target_compile_definitions(rmlui_core PUBLIC "RMLUI_STATIC_LIB")
elseif(rmlui_core_TYPE STREQUAL "SHARED_LIBRARY")
	# If RmlUi is being compiled as a shared library, notify code to export functions using __dllspec()
	# For applications consuming the library, the headers will automatically use dllimport
	# Platform and compiler handling is already done by code via pre-processor macros
	target_compile_definitions(rmlui_core PRIVATE "RMLUI_CORE_EXPORTS")
endif()
unset(rmlui_core_TYPE)

if(RMLUI_FONT_ENGINE STREQUAL "freetype")
	# Include the source files for the default font engine.
	add_subdirectory("FontEngineDefault")

	# RMLUI_CMAKE_MINIMUM_VERSION_RAISE_NOTICE:
	# From CMake 3.13 the next line can be moved into `FontEngineDefault/CMakeLists.txt`, see CMP0079.
	target_link_libraries(rmlui_core PRIVATE Freetype::Freetype)
endif()

if(RMLUI_LOTTIE_PLUGIN)
	# RMLUI_CMAKE_MINIMUM_VERSION_RAISE_NOTICE:
	# From CMake 3.13 we could move this to `Lottie/CMakeLists.txt`, see CMP0079.
	target_link_libraries(rmlui_core PRIVATE rlottie::rlottie)
endif()

if(RMLUI_SVG_PLUGIN)
	# RMLUI_CMAKE_MINIMUM_VERSION_RAISE_NOTICE:
	# From CMake 3.13 we could move this to `Lottie/CMakeLists.txt`, see CMP0079.
	target_link_libraries(rmlui_core PRIVATE lunasvg::lunasvg)
endif()

if(RMLUI_TRACY_PROFILING)
	if(CMAKE_CONFIGURATION_TYPES AND RMLUI_TRACY_CONFIGURATION)
		target_link_libraries(rmlui_core PUBLIC "$<$<CONFIG:Tracy>:Tracy::TracyClient>")
		target_compile_definitions(rmlui_core PUBLIC "$<$<CONFIG:Tracy>:RMLUI_TRACY_PROFILING>")
		if(RMLUI_TRACY_MEMORY_PROFILING)
			target_compile_definitions(rmlui_core PRIVATE "$<$<CONFIG:Tracy>:RMLUI_TRACY_MEMORY_PROFILING>")
		endif()
		message(STATUS "Tracy profiling enabled in configuration `Tracy`.")
	else()
		target_link_libraries(rmlui_core PUBLIC Tracy::TracyClient)
		target_compile_definitions(rmlui_core PUBLIC "RMLUI_TRACY_PROFILING")
		if(RMLUI_TRACY_MEMORY_PROFILING)
			target_compile_definitions(rmlui_core PRIVATE "RMLUI_TRACY_MEMORY_PROFILING")
		endif()
		message(STATUS "Tracy profiling enabled.")
	endif()
endif()

if(NOT RMLUI_THIRDPARTY_CONTAINERS)
	target_compile_definitions(rmlui_core PUBLIC "RMLUI_NO_THIRDPARTY_CONTAINERS")
	message(STATUS "Disabling third-party containers for RmlUi.")
endif()

if(RMLUI_MATRIX_ROW_MAJOR)
	target_compile_definitions(rmlui_core PUBLIC "RMLUI_MATRIX_ROW_MAJOR")
	message(STATUS "Configuring RmlUi to use row-major matrix types.")
endif()

# RMLUI_CMAKE_MINIMUM_VERSION_RAISE_NOTICE:
# From CMake 3.16 we can skip the version check.
if(RMLUI_PRECOMPILED_HEADERS AND CMAKE_VERSION VERSION_GREATER_EQUAL "3.16")
#	target_precompile_headers(rmlui_core PRIVATE "${PROJECT_SOURCE_DIR}/Source/Core/precompiled.h")
elseif(RMLUI_PRECOMPILED_HEADERS)
	message(STATUS "Could not enable precompiled headers, requires CMake version 3.16 or greater.")
endif()

if(RMLUI_CUSTOM_CONFIGURATION AND RMLUI_CUSTOM_CONFIGURATION_FILE)
	target_compile_definitions(rmlui_core PUBLIC "RMLUI_CUSTOM_CONFIGURATION_FILE=\"${RMLUI_CUSTOM_CONFIGURATION_FILE}\"")
	message(STATUS "Including ${RMLUI_CUSTOM_CONFIGURATION_FILE} instead of <RmlUi/Config/Config.h>")
endif()
if(RMLUI_CUSTOM_CONFIGURATION AND RMLUI_CUSTOM_INCLUDE_DIRS)
	target_include_directories(rmlui_core PUBLIC ${RMLUI_CUSTOM_INCLUDE_DIRS})
endif()
if(RMLUI_CUSTOM_CONFIGURATION AND RMLUI_CUSTOM_LINK_LIBRARIES)
	target_link_libraries(rmlui_core PUBLIC ${RMLUI_CUSTOM_LINK_LIBRARIES})
endif()

# RMLUI_CMAKE_MINIMUM_VERSION_RAISE_NOTICE:
# We use default paths provided from GNUInstallDirs. From CMake 3.14 these paths (CMAKE_INSTALL_...) will be used
# automatically and can be removed from the following call. The same applies to many other calls to install(TARGETS...).
# Note that GNUInstallDirs should still be included in the project root.
install(TARGETS rmlui_core
	EXPORT RmlUiTargets
	${RMLUI_RUNTIME_DEPENDENCY_SET_ARG}
	RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
	LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
	ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
	FILE_SET CXX_MODULES DESTINATION include
)
install_target_pdb(rmlui_core)
