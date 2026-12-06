#pragma once
#include "gameObject.h"
#include <sgg/graphics.h>

class Level :public GameObject {

	graphics :: Brush m_brush_background; // brush for the background
	
	float m_center_x = 5.0f; 
	float m_center_y = 5.0f;


	std::vector<GameObject*> m_static_objects; // vector of static objects in the level
	std::list<GameObject> m_dynamic_objects;

public :	
	
	Level(const std::string& name = "Level0");
	void update(float dt) override; // to overeide to xrisimopoiume ya na epiveveosume oti yparxei virtual methodos

	   void init() override; //fortoni kai xtizei perivalon
	   void draw() override; // sxediazei ta panta 

	   ~Level();
};