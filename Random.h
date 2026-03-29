#pragma once
#include <random>

class Random
{
private:
	std::random_device _device;
	std::mt19937 _generator;

public:
	Random()
	{
		_generator.seed(_device());
	}

	int Integer(int min, int max);
	float Float(float min, float max);
};