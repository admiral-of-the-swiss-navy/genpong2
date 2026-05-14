#pragma once

#include "SFML/Graphics.hpp"

using namespace sf;

class ball
{
public:
	ball(int colors[3]);
	void ballspawn();
	bool moveball();
	CircleShape get_circle();
	bool getoutball();
	int getdirection();
	float getspeed();
	void setdirecction(int);
	int speedboost = 1;
private:
	int color[3];
	int direction;
	CircleShape circle1;
	float speed =5.f;
	bool outball = false;
	
};

