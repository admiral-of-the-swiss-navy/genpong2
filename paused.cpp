#include "paused.h"

#include <stdio.h>      
#include <stdlib.h>    
#include <time.h> 


paused::paused(sf::RenderWindow* hwnd, Input* in, GameState* gs, AudioManager* aud)
{
	window = hwnd;
	input = in;
	gameState = gs;
	audio = aud;
	if (!posfont.loadFromFile("font/arial.ttf")) //used to get font style
	{
		std::cout << "text errer\n";  //outputs text to console if a issue arrises
	}

	pausetext.setFont(posfont);  //used to set the sytle of the font used for text
	pausetext.setString("Paused");  //used to set what the text will show as
	pausetext.setCharacterSize(150);  //used to set size of text on screen
	pausetext.setFillColor(sf::Color::White);  // used to set the color of the text
	pausetext.setPosition(200, 120);  //used to set the postion of the text on the screen

	psquare.setFillColor(sf::Color::White);  //used to set color of the square button
	psquare.setPosition(300, 450);//used to set the postion of square on screen where top left is origion of object
	psquare.setSize(sf::Vector2f(200, 50));//used to set the size of an object going x then y for size

	resume.setFont(posfont);  // used to set the style of teh font for the text on screen
	resume.setString("resume");  //used to show relevant text for display
	resume.setCharacterSize(30);  //used to set size of text characters
	resume.setFillColor(sf::Color::Red);   //used to set color of text
	resume.setPosition(300, 450);   //used to set the postion of text using the orgion of to left
}

paused::~paused()
{

}

void paused::handleInput(float dt)
{
	if (input->isLeftMousePressed())//checks if left mouse is pressed
	{
		if (((input->getMouseX() >= 300) && (input->getMouseX() <= 500)) &&((input->getMouseY()>=450) && (input->getMouseY() <= 500)))  //checks if mouse is at correct cooadinites
		{
			gameState->setCurrentState(State::GAME);  //returns user to game
		}
	}
}

void paused::update(float dt)
{
	//gameovertext.setString(std::to_string(level.playscore));

}

void paused::render()  //used for drawing to screen,  needed if user does not want a blank screen
{
	beginDraw();
	window->draw(pausetext);
	window->draw(psquare);
	window->draw(resume);
	endDraw();
}