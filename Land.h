#pragma once
#include <string>

struct Land
{
	int Cost;

	Land(int cost) : Cost(cost) {}
	Land() : Cost(0) {}

	std::string Serialize() const;
	bool Deserialize(const std::string& s);
};