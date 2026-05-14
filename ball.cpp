#include "ball.h"
ball::ball(int colors[3])
{
	for (int i = 0; i < 3; i++)
	{
		color[i] = colors[i];
	}
	//direction = rand() % 1;
	direction = rand() % 2;
	ballspawn();
}

float ball::getspeed()
{
	return speed;
}

CircleShape ball::get_circle()
{
	return circle1;
}
void ball::ballspawn()
{
	circle1.setRadius(5);
	circle1.setFillColor(Color(color[0], color[1], color[2]));
	//int yaxis = (rand() % 1000 - 100);
	//circle1.setPosition(700, yaxis);
	int yaxis = (rand() % 500 - 100);
	circle1.setPosition(480, yaxis);
}
int ball::getdirection()
{
	return direction;
}
void ball::setdirecction(int dir)
{
	direction = dir;
}
bool ball::getoutball()
{
	return outball;
}

bool ball::moveball()
{
	int rand2 = rand() % 2;
	switch (direction)
	{
	case 0:
		circle1.move(-speed, speed);
		break;
	case 1:
		circle1.move(-speed, -speed);
		break;
	case 2:
		circle1.move(speed, -speed);
		break;
	case 3:
		circle1.move(speed, speed);
		break;
	case 4:
		circle1.move(speed, 0);
		break;
	default:
		break;
	}
	if ((circle1.getPosition().y > 480))
	{
		direction = 1;
	}
	else if ((circle1.getPosition().y < 10))
	{
		direction = 0;
	}
	else if ((circle1.getPosition().x <= 0))
	{
		direction = 10;
		return true;
	}
	else if ((circle1.getPosition().x >= 590))
	{
		if (rand2)
		{
			direction = 0;
		}
		else
		{
			//dire
			direction = 1;

		}
	}




}