#pragma once
#include <string>
#include <sgg/graphics.h>




class GameState {
private:

	std::string m_assets_path = "assets\\";
	float m_canvas_width = 8.0f;
	float m_canvas_height = 8.0f; // canvas size in world coordinates
	static  GameState* m_unique_instance; // singleton instance


	GameState();

	class Player* m_player = 0;
	class Level* m_current_level = 0;

public:

	float m_global_offset_x = 0; // global offset for the camera
	float m_global_offset_y = 0; // global offset for the camera
	bool m_debugging = false; // debugging flag


	void init();
	void draw();
	void update(float dt);

	static GameState* getInstance(); // get the singleton instance





	~GameState(); // destructor

	float getCanvasWidth() { return m_canvas_width; }
	float getCanvasHeight() { return m_canvas_height; }


	std::string getAssetsDir(); // get the assets directory
	std::string getFullAssetPath(const std::string& asset);// get the full path to an asset

	class Player* getPlayer() { return m_player; }
};