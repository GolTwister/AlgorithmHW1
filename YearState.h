#pragma once
#include "Population.h"
#include "Wheat.h"
#include "Land.h"
#include "Resources.h"
#include <string>

struct YearState
{
	int Year;
	Population PopulationState;
	Wheat WheatState;
	Land LandState;
	Resources ResourcesState;

	YearState(int year, Population population, Wheat wheat, Land land, Resources resources) :
		Year(year), PopulationState(population), WheatState(wheat), LandState(land), ResourcesState(resources) {}
	YearState(Resources resources) : Year(1), ResourcesState(resources) {}
	YearState() : Year(1) {}

	std::string Serialize() const;
	bool Deserialize(const std::string& s);
};