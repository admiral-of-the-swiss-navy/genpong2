#pragma once
#include "genarations.h"
class AiMain
{
public:
	void startnew();
	bool isrun();
	vector<Ball> ballgetter();
	vector<Paddle> paddlegetter();
	vector<generation> genget();
	
private:
	int iteration = -1;
	bool isover = false;
	bool isended = false;
};

