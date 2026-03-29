#pragma once
#include <string>

struct Wheat
{
	int Collected;
	int PerAcre;
	int RatsAte;

	Wheat(int collected, int perAcre, int ratsAte) : Collected(collected), PerAcre(perAcre), RatsAte(ratsAte) {}
	Wheat() : Collected(0), PerAcre(0), RatsAte(0) {}

	std::string Serialize() const;
	bool Deserialize(const std::string& s);
};