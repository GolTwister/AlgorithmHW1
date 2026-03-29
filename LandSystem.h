#pragma once
#include "Random.h"
#include "Land.h"

class LandSystem
{
private:
	Random _random;

public:
	Land Calculate();
};