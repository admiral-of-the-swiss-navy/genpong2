#pragma once
#include "Framework/GameState.h"
#include <SFML/Graphics.hpp>
#include "Framework/BaseLevel.h"

class menu : BaseLevel {
public:
	menu(sf::RenderWindow* hwnd, Input* in, GameState* gs, AudioManager* aud);
	~menu();

	void handleInput(float dt) override;
	void update(float dt);
	void render();

private:
	sf::Texture msc;//used for menu screen
	sf::RectangleShape men; //used for menu display shape

	sf::Texture pbt;  //used for play button texture
	sf::RectangleShape playb;  //used for the shape of play button

	sf::Texture hpt;  //used for how to play buttom texture
	sf::RectangleShape howtop;   //used for how to play button shape
};