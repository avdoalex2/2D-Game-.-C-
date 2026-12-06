#pragma once

#include <string>

class GameObject {

	static int m_next_id; // static variable to keep track of the next available ID

protected :
	class GameState* m_state;
	std::string m_name; // name of the game object
	int m_id = 0;
	bool m_avtive = true; // is the game object active

public :
	GameObject(const std::string& name = ""); // constructor with optional name parameter
	virtual void update(float dt);
	virtual void init() {};
	virtual void draw() {};
	virtual ~GameObject() {};
	bool isActuve() { return m_avtive; }
	void setActive(bool active) {
		m_avtive = active;
	}



};