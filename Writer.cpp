#include "Writer.h"
#include "Messages.h"
#include <iostream>

Writer::Writer()
{
	std::cout << Messages::Hello() << std::endl;
}

Writer::~Writer()
{
	std::cout << std::endl << Messages::Goodbye() << std::endl;
}

bool Writer::AskLoading()
{
	std::cout << Messages::AskLoading();
	std::string s;
	std::cin >> s;
	std::cout << std::endl;
	return Messages::IsYes(s);
}

void Writer::WarnLoadingFailed()
{
	std::cout << Messages::LoadingFailed() << std::endl << std::endl;
}

void Writer::DescribeYear(const YearState& yearState, bool isFinish)
{
	std::cout << Messages::LetMeTell() << std::endl;
	if (isFinish)
		std::cout << "\t" << Messages::TellEndGovernance() << std::endl;
	else
		std::cout << "\t" << Messages::TellYear(yearState.Year) << std::endl;
	if (yearState.PopulationState.Died != 0)
		std::cout << "\t" << Messages::TellStarving(yearState.PopulationState.Died) << std::endl;
	if (yearState.PopulationState.Come != 0)
		std::cout << "\t" << Messages::TellCome(yearState.PopulationState.Come) << std::endl;
	if (yearState.PopulationState.IsPlague)
		std::cout << "\t" << Messages::TellPlague() << std::endl;
	std::cout << "\t" << Messages::TellPopulation(yearState.ResourcesState.Population) << std::endl;
	if (yearState.WheatState.Collected != 0)
		std::cout << "\t" << Messages::TellWheatCollected(yearState.WheatState.Collected, yearState.WheatState.PerAcre) << std::endl;
	if (yearState.WheatState.RatsAte != 0)
		std::cout << "\t" << Messages::TellRats(yearState.WheatState.RatsAte) << std::endl;
	std::cout << "\t" << Messages::TellWheat(yearState.ResourcesState.Wheat) << std::endl;
	std::cout << "\t" << Messages::TellLand(yearState.ResourcesState.Land) << std::endl;
	if (!isFinish)
	{
		std::cout << "\t" << Messages::TellLandCost(yearState.LandState.Cost) << std::endl;
		std::cout << Messages::AskActions() << std::endl;
	}
}

bool Writer::TryInputExpenses(Expenses& expenses)
{
	std::cout << Messages::AskLandBuy();
	if (!TryInputInt(expenses.LandBought))
		return false;
	std::cout << Messages::AskWheatEat();
	if (!TryInputInt(expenses.WheatAte))
		return false;
	std::cout << Messages::AskLandSeed();
	if (!TryInputInt(expenses.LandSeeded))
		return false;
	std::cout << std::endl;
	return true;
}

void Writer::WarnNotEnoughResources(const Resources& resources)
{
	std::cout << Messages::NotEnoughResources(resources.Population, resources.Wheat, resources.Land) << std::endl;
}

void Writer::SayResult(Results result)
{
	std::cout << std::endl;
	switch (result)
	{
	case Worst:
		std::cout << Messages::ResultManyDiedPerYear();
		break;
	case Bad:
		std::cout << Messages::ResultBad();
		break;
	case Medium:
		std::cout << Messages::ResultMedium();
		break;
	case Good:
		std::cout << Messages::ResultGood();
		break;
	case Excellent:
		std::cout << Messages::ResultExcellent();
		break;
	}
	std::cout << std::endl;
}


bool Writer::TryInputInt(int& value)
{
	std::string s;
	while (!(std::cin >> value)) {
		std::cin.clear();
		std::cin >> s;
		if (Messages::IsExit(s))
			return false;
		std::cout << Messages::NotANumber() << std::endl;
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	return true;
}