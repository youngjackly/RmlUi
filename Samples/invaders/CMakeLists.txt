set(SAMPLE_NAME "invaders")
set(TARGET_NAME "${RMLUI_SAMPLE_PREFIX}${SAMPLE_NAME}")

add_executable(${TARGET_NAME} WIN32
	src/DecoratorDefender.cpp
	src/DecoratorStarfield.cpp
	src/Defender.cpp
	src/ElementGame.cpp
	src/EventHandler.cpp
	src/EventHandlerHighScore.cpp
	src/EventHandlerOptions.cpp
	src/EventHandlerStartGame.cpp
	src/EventListener.cpp
	src/EventListenerInstancer.cpp
	src/EventManager.cpp
	src/Game.cpp
	src/GameDetails.cpp
	src/HighScores.cpp
	src/Invader.cpp
	src/main.cpp
	src/Mothership.cpp
	src/Shield.cpp
	src/Sprite.cpp
)
target_sources(${TARGET_NAME} PRIVATE FILE_SET CXX_MODULES FILES
	src/DecoratorDefender.ixx
	src/DecoratorStarfield.ixx
	src/Defender.ixx
	src/ElementGame.ixx
	src/EventHandler.ixx
	src/EventHandlerHighScore.ixx
	src/EventHandlerOptions.ixx
	src/EventHandlerStartGame.ixx
	src/EventListener.ixx
	src/EventListenerInstancer.ixx
	src/EventManager.ixx
	src/Game.ixx
	src/GameDetails.ixx
	src/HighScores.ixx
	src/Invader.ixx
	src/Mothership.ixx
	src/Shield.ixx
	src/Sprite.ixx
)

set_common_target_options(${TARGET_NAME})

target_link_libraries(${TARGET_NAME} PRIVATE rmlui_shell)

install_sample_target(${TARGET_NAME})
