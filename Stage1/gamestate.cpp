#include "GameState.h"

void GameState::init()
{
}

void GameState::draw()
{
	graphics::drawRect(state.m_canvas_width / 2.0f + state.m_global_offset_x, state.m_canvas_height / 2.0f + state.m_global_offset_y
		, state.m_canvas_width * 2.0f, state.m_canvas_height, state.m_brush_background); // draw the background


	graphics::drawRect(state.m_canvas_width / 2.0f, state.m_canvas_height / 2.0f
		, state.m_player_size, state.m_player_size, state.m_brush_player); // draw the player
}

void GameState::update(float dt)
{
}

GameState* GameState::getInstance() // get the singleton instance
{
	if (m_unique_instance == nullptr)
	{
		m_unique_instance = new GameState(); // create the singleton instance if it doesn't exist
	}
	return m_unique_instance;
}

GameState::~GameState()
{
	if (m_player) {
		delete m_player;
	}
	if (m_current_level) {
		delete m_current_level;
	}
}

std::string GameState::getAssetsDir()
{
	return m_assets_path;
}

std::string GameState::getFullAssetPath(const std::string& asset)
{
	return m_assets_path + asset;
}



GameState* GameState::m_unique_instance = nullptr;;