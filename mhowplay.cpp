#include "mhowplay.h"

#include <stdio.h>      
#include <stdlib.h>    
#include <time.h> 

mhowplay::mhowplay(sf::RenderWindow* hwnd, Input* in, GameState* gs, AudioManager* aud)
{
	mht.loadFromFile("gfx/howplayp.png");  //loads png picture as a texture from a file
	mrhowplay.setSize(sf::Vector2f(1000, 1000));  //sets size to screen size
	mrhowplay.setTexture(&mht);  //sets square(that is basiclly the screen) to how to play picrue


}

mhowplay::~mhowplay()
{

}

void mhowplay::handleInput(float dt)
{
	if ((input->isLeftMousePressed())&&((input->getMouseX()<=150)&&(input->getMouseY()<=75))) //checks if user has pressed back button
	{
		gameState->setCurrentState(State::MENU); //sets game state to menu
	}
}

void mhowplay::update(float dt)
{

}

void mhowplay::render()
{
	beginDraw();
	window->draw(mrhowplay); //draews to screen how to play and controls
	endDraw();
}