#pragma once
#include "YearState.h"
#include "LandSystem.h"
#include "WheatSystem.h"
#include "PopulationSystem.h"
#include <string>

enum Results { Worst, Bad, Medium, Good, Excellent };

class Game
{
private:
    LandSystem _landSystem;
    WheatSystem _wheatSystem;
    PopulationSystem _populationSystem;
    YearState _year;
    int _totalDead;

    void ApplyExpenses(const Expenses& expenses);

public:
    Game(const Resources& resources) : _year(resources), _totalDead(0) { _year.LandState = _landSystem.Calculate(); }
    Game(const YearState& year) : _year(year), _totalDead(0) { _year.LandState = _landSystem.Calculate(); }
    Game() : _totalDead(0) { _year.LandState = _landSystem.Calculate(); }

    const YearState& GetYear() { return _year; }
    void SetYear(const YearState& year) { _year = year; }

    void operator = (Game& other);

    void NextYear();
    bool TryApplyExpenses(const Expenses& expenses);

    Results GetResult() const;

    std::string Serialize() const;
    bool Deserialize(const std::string& s);
};