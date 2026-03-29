#include "Random.h"

int Random::Integer(int min, int max)
{
	std::uniform_int_distribution<> distribution(min, max);
	return distribution(_generator);
}

float Random::Float(float min, float max)
{
	std::uniform_int_distribution<> distribution(min, max);
	return distribution(_generator);
}