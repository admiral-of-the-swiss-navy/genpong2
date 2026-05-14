#pragma once
#include "SFML/Graphics.hpp"
using namespace sf;
class padlee
{
	public:
		padlee(int colors[3], int, float);
		void paddlespawn();
		void movepaddle(CircleShape);
		RectangleShape getrectangle();
		float getmulti();
		bool overlap(CircleShape);
		int getscores();
		float getspeeds();
		int ballsensitivity();

private:
	int Bsensetivity = 0;
	float speed = 4.f;
	float multipioer = 0.0;
	int score = 0;
// int
	RectangleShape rectangle;
	int w = 5;
	int h = 70;
	int RY = 500;
	int RX = 20;
	int color[3];


};

