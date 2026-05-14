#pragma once

#include <vector>
#include <iostream>
using namespace std;

#include "ball.h"
#include "padlee.h"

class genarations
{
public:
	genarations();
	genarations(vector<int>, vector<int>, vector<float>);
	bool run();
	void scoresort();
	bool checkover();
	void oversetter(bool);
	bool getsorter();
	void setsortted(bool);
	vector<int> scoresvec;
	vector<int> senitivity;
	vector<float> strengher;
	vector <ball> checkballs();
	vector <padlee> checkpaddles();

	pair <int, float> padvaluesgen(vector<int>, vector<int>, vector<float>);
	pair<int, float> mutatorvales(vector<int>, vector<int>, vector<float>);
	pair<int, float>crossvalues(vector<int>, vector<int>, vector<float>);


private:
	bool sorted = false;
	bool over = false;
	int populationnumber = 10;
	int mutationfreqquency = 30;
	vector<float> miscmultiper;
	vector<float> miscsenitivity;
	std::vector<padlee> paddles;
	std::vector<ball> balls;

};

