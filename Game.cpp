#include "Game.h"
#include <sstream>

void Game::ApplyExpenses(const Expenses& expenses)
{
    _year.ResourcesState.Land += expenses.LandBought;
    _year.ResourcesState.Wheat -= expenses.LandBought * _year.LandState.Cost;

    _year.WheatState = _wheatSystem.Calculate(_year.ResourcesState, expenses);
    _wheatSystem.Apply(_year.ResourcesState, _year.WheatState);

    _year.PopulationState = _populationSystem.Calculate(_year.ResourcesState, expenses, _year.WheatState);
    _populationSystem.Apply(_year.ResourcesState, _year.PopulationState);
}

void Game::NextYear()
{
	_year.Year++;
	_year.LandState = _landSystem.Calculate();
    _totalDead += _year.PopulationState.Died;
}

bool Game::TryApplyExpenses(const Expenses& expenses)
{
    if (expenses.WheatAte < 0 || expenses.LandSeeded < 0)
        return false;
    if (expenses.LandBought * _year.LandState.Cost + expenses.WheatAte + (expenses.LandSeeded + 1) / 2 > _year.ResourcesState.Wheat)
        return false;
    if (-expenses.LandBought > _year.ResourcesState.Land)
        return false;
    if (_year.ResourcesState.Population * 10 < expenses.LandSeeded)
        return false;
    ApplyExpenses(expenses);
    return true;
}

std::string Game::Serialize() const
{
    return std::string("total_dead " + std::to_string(_totalDead) + '\n' + _year.Serialize());
}

bool Game::Deserialize(const std::string& s)
{
    std::stringstream ss(s);
    std::string s1, s2, v;
    std::getline(ss, s1);
    if (ss.fail())
        return false;
    std::stringstream ss1(s1);
    ss1 >> v >> _totalDead;
    if (ss1.fail() || v != "total_dead")
        return false;
    while (std::getline(ss, s1))
        s2.append(s1).append("\n");
    if (!_year.Deserialize(s2))
        return false;
    return true;
}

Results Game::GetResult() const
{
    float percentDied = (float)_totalDead / _year.Year;
    float acrePerMan = (float)_year.ResourcesState.Land / _year.ResourcesState.Population;
    if (percentDied > 33.0 && acrePerMan < 7)
        return Results::Bad;
    else if (percentDied > 10.0 && acrePerMan < 9)
        return Results::Medium;
    else if (percentDied > 3.0 && acrePerMan < 10)
        return Results::Good;
    else
        return Results::Excellent;
}

void Game::operator = (Game& other)
{
    _totalDead = other._totalDead;
    _year = other._year;
}