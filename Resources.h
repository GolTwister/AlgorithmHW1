#pragma once
#include <string>

struct Resources
{
	int Population;
	int Land;
	int Wheat;

	Resources(int population, int land, int wheat) : Population(population), Land(land), Wheat(wheat) {}
	Resources() : Population(0), Land(0), Wheat(0) {}

	std::string Serialize() const;
	bool Deserialize(const std::string& s);
};