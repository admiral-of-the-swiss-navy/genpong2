#pragma once

#include <SFML/Graphics.hpp>
#include "Framework/BaseLevel.h"
#include<vector>
class paused : BaseLevel {
public:
	paused(sf::RenderWindow* hwnd, Input* in, GameState* gs, AudioManager* aud);
	~paused();

	void handleInput(float dt) override;
	void update(float dt);
	void render();

private:
	sf::Font posfont;  //font used for pause screen
	sf::Text pausetext;   //used for telling the user the game is paused
	sf::RectangleShape psquare;  //used for resume button
	sf::Text resume;   // used to display text
};
