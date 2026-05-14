#include "menu.h"

#include <stdio.h>      
#include <stdlib.h>    
#include <time.h> 
#include <iostream>
menu::menu(sf::RenderWindow* hwnd, Input* in, GameState* gs, AudioManager* aud)
{
	window = hwnd;
	input = in;
	gameState = gs;
	audio = aud;

	msc.loadFromFile("gfx/menusc.png");  //loads image used for Menu Screen Texture 
	men.setSize(sf::Vector2f(1000, 1000));  //used for menu screen size
	men.setTexture(&msc); //used to set texture of menu

	pbt.loadFromFile("gfx/playbutton.png"); //loads a image used for the play button
	playb.setSize(sf::Vector2f(300, 150));//sets size of play button
	playb.setTexture(&pbt);  //sets the texture of play button
	playb.setPosition(500, 400);   //sets postion of play button

	hpt.loadFromFile("gfx/howtoplay.png");  //loads a image to be used as how to play button
	howtop.setSize(sf::Vector2f(300, 150)); //sets the size of button of how to play
	howtop.setTexture(&hpt);  //sets texture of how to play button
	howtop.setPosition(500, 600);   //used to set postion of how to play button
}



menu::~menu()
{

}

void menu::handleInput(float dt)
{
//	if (input->isPressed(sf::Keyboard::Enter))
//	{
//		gameState->setCurrentState(State::GAME);
//	}

	if ((input->isLeftMousePressed())&& (((input->getMouseX() >= 350) && (input->getMouseX() <= 650)) && ((input->getMouseY() >= 325) && (input->getMouseY() <= 475))))  //checks is left click is pressed and that mouse is in range of the button
	{
		gameState->setCurrentState(State::GAME); //used for going to game
	}

	if ((input->isLeftMousePressed()) && (((input->getMouseX() >= 350) && (input->getMouseX() <= 650)) && ((input->getMouseY() >= 525) && (input->getMouseY() <= 675))))//checks is left click is pressed and that mouse is in range of the button
	{
		//std::cout << "how to play pressed\n";
		gameState->setCurrentState(State::HP);  //enters how to play state
	}
}

void menu::update(float dt)
{
	playb.setOrigin((playb.getSize().x)/2, (playb.getSize().y)/2);  //sets play button orgion to center
	howtop.setOrigin((howtop.getSize().x) / 2, (howtop.getSize().y) / 2);  //sets how to play button orgion to center

	if (((input->getMouseX() >= 350) && (input->getMouseX() <= 650)) && ((input->getMouseY() >= 325) && (input->getMouseY() <= 475)))//checks if mouse is over play button
	{
		playb.setScale(0.8, 0.8); //scales down the button to 0.8 scale while mouse is over it
	}
	else
	{
		playb.setScale(1, 1); //scales back to normal if mouse is not over button
	}

	if (((input->getMouseX() >= 350) && (input->getMouseX() <= 650)) && ((input->getMouseY() >= 525) && (input->getMouseY() <= 675)))//checks if mouse is over how to play button
	{
		howtop.setScale(0.8, 0.8);  //scales button to 80% scale whilst mouse ist over thei button
	}
	else
	{
		howtop.setScale(1, 1); //scales to noramll whil mouse is not over button
	}

}

void menu::render()
{
	beginDraw();
	window->draw(men);
	window->draw(playb);
	window->draw(howtop);
	endDraw();
}