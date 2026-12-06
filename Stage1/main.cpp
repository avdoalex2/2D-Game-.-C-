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

	GameState::getInstance()->init(); // initialize the game state
};


void draw() {

	GameState::getInstance()->draw(); // draw the game state
}

void update(float dt) {

	GameState::getInstance()->update(); // update the game state
}




int main(int argc, char** argv) {
	
	
	graphics::createWindow(800, 800, "Boing Stage2"); // create a window with the specified width , height and title

	init(); // initialize the game state

	graphics::setDrawFunction(draw);//draw the scene
	graphics::setUpdateFunction(update);//update the scene

	graphics::setCanvasSize(GameState::getInstance()->getCanvasWidth, GameState::getInstance()->getCanvasHeight);
	graphics::setCanvasScaleMode(graphics::CANVAS_SCALE_FIT);



	graphics::startMessageLoop();
	
	
	
	return 0;
}
