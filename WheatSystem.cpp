#include "WheatSystem.h"

Wheat WheatSystem::Calculate(const Resources& resources, const Expenses& expenses)
{
	int perAcre = _random.Integer(1, 6);
	int collected = perAcre * expenses.LandSeeded;
	int ratsAte = _random.Integer(0, (resources.Wheat + collected) * 0.07);
	return Wheat(collected, perAcre, ratsAte);
}

void WheatSystem::Apply(Resources& resources, const Wheat& wheat)
{
	resources.Wheat += wheat.Collected - wheat.RatsAte;
}