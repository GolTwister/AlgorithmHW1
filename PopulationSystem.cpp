#include "PopulationSystem.h"

Population PopulationSystem::Calculate(const Resources& resources, const Expenses& expenses, const Wheat& wheat)
{
	int died = std::max(resources.Population - expenses.WheatAte / 20, 0);
	int come = died / 2 + (5 - wheat.PerAcre) * resources.Wheat / 600 + 1;
	come = std::max(0, std::min(50, come));
	return Population(died, come, _random.Integer(1, 100) <= 15);
}

void PopulationSystem::Apply(Resources& resources, const Population& population)
{
	resources.Population += population.Come - population.Died;
	if (population.IsPlague)
		resources.Population /= 2;
}