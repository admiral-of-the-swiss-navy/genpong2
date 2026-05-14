// Main
// Entry point of the application.
// Handles window creation and window events.
// Contains the game loop, updates input class and contains the level objects.
// @author Paul Robertson

using namespace sf;

#include "SFML/Graphics.hpp"
#include <iostream>
#include "Framework/AudioManager.h"
#include "Framework/GameState.h"
#include<Windows.h>
#include<fstream>
#include"AiMain.h"
int playscore = 0;
using namespace std;
//int height = 1000;
//int width = 1000;

int height = 500;
int width = 600;





int main()
{
	srand(time(NULL));
	bool endconditoan = false;
	RenderWindow window(VideoMode(width, height), "Test1");
	AiMain pong;
	pong.startnew();
	window.clear(Color::White);
	if (!endconditoan && pong.)
		


}
