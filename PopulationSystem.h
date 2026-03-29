#pragma once
#include "Random.h"
#include "Population.h"
#include "Resources.h"
#include "Expenses.h"
#include "Wheat.h"

class PopulationSystem
{
private:
	Random _random;

public:
	Population Calculate(const Resources& resources, const Expenses& expenses, const Wheat& wheat);
	void Apply(Resources& resources, const Population& population);
};