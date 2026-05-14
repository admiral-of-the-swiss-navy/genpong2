#include "genarations.h"
#include <iostream>
#include <cmath>
#include<math.h>


double randomgenerator(double low, double high)
{
	if (low > high)
	{
		std::swap(low, high);
	}
	return ((int)(((low + (double)rand() * (high - low) / (double)RAND_MAX)) * 100 + 0.5) / 100);
}

pair<int,float>