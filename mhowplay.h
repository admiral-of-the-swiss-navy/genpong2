#pragma once
#include "Framework/GameState.h"
#include <SFML/Graphics.hpp>
#include "Framework/BaseLevel.h"
class mhowplay : BaseLevel {
public:
	mhowplay(sf::RenderWindow* hwnd, Input* in, GameState* gs, AudioManager* aud);
	~mhowplay();

	void handleInput(float dt) override;
	void update(float dt);
	void render();

private:
	sf::Texture mht; //used for texture of how to play display
	sf::RectangleShape mrhowplay;  //used for the shape of how to play display
};
