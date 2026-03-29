#pragma once
#include "Random.h"
#include "Wheat.h"
#include "Resources.h"
#include "Expenses.h"

class WheatSystem
{
private:
	Random _random;

public:
	Wheat Calculate(const Resources& resources, const Expenses& expenses);
	void Apply(Resources& resources, const Wheat& wheat);
};