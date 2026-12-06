#include "GameState.h"
#include "level.h"

GameState::GameState()
{
}

void GameState::init()
{

	m_current_level = new Level();
	m_current_level->init();

	m_player = new Player("Player");
	m_player->init();

	graphics::preloadBitmaps(getAssetsDir());
}

void GameState::draw()
{

	if(!m_current_level)
		return;

	m_current_level->draw();
}

void GameState::update(float dt)
{

	if(dt > 500) {
		return;
	}


	if (!m_current_level)
		return;
	m_current_level->update(dt);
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