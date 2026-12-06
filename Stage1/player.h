#pragma once

#include "gameObject.h"
#include "Box.h"
#include <sgg/graphics.h>

class Player : public GameObject : public Box{

	Graphics::Brush m_brush_player;// brush for the player
public :

	Player(std::string name) ::GameObject(name) {}


	void update(float dt) override; // to overeide to xrisimopoiume ya na epiveveosume oti yparxei virtual methodos

	void init() override ;
	void draw() override ;



};