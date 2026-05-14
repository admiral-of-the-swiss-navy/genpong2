#include "padlee.h"


padlee::padlee(int colors[3], int sens1, float float1)
{
	Bsensetivity = sens1;
	multipioer = float1;
	for (int i = 0; i < 3; i++)
	{
		color[i] = colors[i];
	}
	paddlespawn();
}

float padlee::getmulti()
{
	return multipioer;
}

int padlee::getscores()
{
	return score;
}
void padlee::paddlespawn()
{
	rectangle.setSize(sf::Vector2f(w, h));
	rectangle.setFillColor(Color(color[0], color[1], color[2]));
	rectangle.setOrigin(w / 2, h / 2);
	rectangle.setPosition(20, 250);
 }

bool padlee::overlap(CircleShape circle1)
{
	if (circle1.getGlobalBounds().intersects(rectangle.getGlobalBounds()))
	{
		score++;
		return true;
	}
	return false;
}

void padlee::movepaddle(CircleShape circle1)
{
	int yaxisball = circle1.getPosition().y;
	int yaxispaddlee = rectangle.getPosition().y + (h / 2);
	int interceptPoint = 0.f;
	if (rectangle.getPosition().y < (yaxisball))
	{
		interceptPoint = (yaxisball + Bsensetivity) * multipioer;
	}
	else if (rectangle.getPosition().y > (yaxisball))
	{
		interceptPoint = (yaxisball - Bsensetivity) * multipioer;
	}

	if (circle1.getPosition().x < 250)
	{
		if (rectangle.getPosition().y != interceptPoint)
		{
			if (rectangle.getPosition().y < (interceptPoint))
			{
				rectangle.move(0.f, speed);
			}
		}
	}
	else
	{
		if (rectangle.getPosition().y < (250))
		{
			rectangle.move(0.f, speed);
		}
		else if (rectangle.getPosition().y > (250))
		{
			rectangle.move(0.f, -speed);
		}
	}
}

RectangleShape padlee::getrectangle()
{
	return rectangle;
}

float padlee::getspeeds()
{
	return speed;
}

int padlee::ballsensitivity()
{
	//return multipioer;
	return Bsensetivity;
}


