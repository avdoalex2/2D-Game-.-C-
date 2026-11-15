#include "sgg/graphics.h"
#include <stdio.h>
#include <string>
#include "GameState.h"

void setColor(float* c, float r, float g, float b)
{
	c[0] = r;
	c[1] = g;
	c[2] = b;
}



void init() {
	setColor(state.m_brush_background.fill_color, 1.0f, 1.0f, 1.0f);// set the background color to white
	state.m_brush_background.outline_opacity = 0.0f;
	state.m_brush_background.texture = state.m_assets_path + "background.png";// set the background texture


	setColor(state.m_brush_player.fill_color, 1.0f, 0.2f, 0.1f); // set the player color to white
	state.m_brush_player.fill_opacity = 1.0f;
	state.m_brush_player.outline_opacity = 0.0f;
	state.m_brush_player.texture = state.m_assets_path + "panda.png"; // set the player texture




};


void draw() {

	graphics::drawRect(state.m_canvas_width /2.0f + state.m_global_offset_x, state.m_canvas_height / 2.0f +state.m_global_offset_y
		, state.m_canvas_width*2.0f, state.m_canvas_height, state.m_brush_background); // draw the background


	graphics::drawRect(state.m_canvas_width / 2.0f, state.m_canvas_height / 2.0f
		, state.m_player_size, state.m_player_size, state.m_brush_player); // draw the player

}

void update(float dt) {

	float delta_time = dt / 1000.0f;
	const float v = 10.0f; // player speed in world units per second


	if (graphics::getKeyState(graphics::SCANCODE_A)) {
		state.m_player_pos_x -= v * delta_time; // move left
	}
	if (graphics::getKeyState(graphics::SCANCODE_D)) {
		state.m_player_pos_x += v * delta_time; // move right
	}
	if (graphics::getKeyState(graphics::SCANCODE_W)) {
		state.m_player_pos_y -= v * delta_time; // move up

	}
	if (graphics::getKeyState(graphics::SCANCODE_S)) {
		state.m_player_pos_y += v * delta_time; // move down
	}

	state.m_global_offset_x = state.m_canvas_width / 2.0f - state.m_player_pos_x; // update the global offset to center the player
	state.m_global_offset_y = state.m_canvas_height / 2.0f - state.m_player_pos_y;// update the global offset to center the player


}




int main(int argc, char** argv) {
	
	
	graphics::createWindow(800, 800, "Boing Stage1"); // create a window with the specified width , height and title

	init(); // initialize the game state

	graphics::setDrawFunction(draw);//draw the scene
	graphics::setUpdateFunction(update);//update the scene

	graphics::setCanvasSize(GameState.m_canvas_height,state.m_canvas_width ); 
	graphics::setCanvasScaleMode(graphics::CANVAS_SCALE_FIT);



	graphics::startMessageLoop();
	
	
	
	return 0;
}
