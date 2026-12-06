#include "player.h"
#include <sgg/graphics.h>
#include "GameState.h"

void Player::update(float dt)
{

	float delta_time = dt / 1000.0f;
	const float v = 10.0f; // player speed in world units per second


	if (graphics::getKeyState(graphics::SCANCODE_A)) {
		m_player_pos_x -= v * delta_time; // move left
	}
	if (graphics::getKeyState(graphics::SCANCODE_D)) {
		m_player_pos_x += v * delta_time; // move right
	}
	if (graphics::getKeyState(graphics::SCANCODE_W)) {
		m_player_pos_y -= v * delta_time; // move up

	}
	if (graphics::getKeyState(graphics::SCANCODE_S)) {
		m_player_pos_y += v * delta_time; // move down
	}

	m_state ->m_global_offset_x = m_state -> getCanvasWidth()/ 2.0f - m_pos_x; // update the global offset to center the player
	m_state ->m_global_offset_y = m_state ->getCanvasHeight() / 2.0f - m_pos_y;// update the global offset to center the player

	GameObject::update(dt); // call the base class update method

}

void Player::init()
{
	m_pos_x = 5.0f;
	m_pos_y=5.0f


	m_state->m_global_offset_x = m_state->getCanvasWidth() / 2.0f - m_pos_x; // update the global offset to center the player
	m_state->m_global_offset_y = m_state->getCanvasHeight() / 2.0f - m_pos_y;// update the global offset to center the player

	m_brush_player.fill_opacity = 1.0f;
	m_brush_player.outline_opacity = 0.0f;
	m_brush_player.texture = m_state->getFullAssetPath("panda.png");


}

void Player::draw()
{

	graphics::drawRect(m_state->getCanvasWidht() * 0.5f, m_state->getCanvasHeight() * 0.5f, 1.0f, 1.0f, m_brush_player);


	graphics::drawRect(state.m_canvas_width / 2.0f, state.m_canvas_height / 2.0f
		, state.m_player_size, state.m_player_size, state.m_brush_player); // draw the player
}
