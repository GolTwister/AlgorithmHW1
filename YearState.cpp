#include "YearState.h"
#include <sstream>

std::string YearState::Serialize() const
{
    return std::string("year " + std::to_string(Year) + '\n' + PopulationState.Serialize() + '\n' + WheatState.Serialize()
        + '\n' + LandState.Serialize() + '\n' + ResourcesState.Serialize());
}

bool YearState::Deserialize(const std::string& s)
{
    std::stringstream ss(s);
    std::string s1, s2, s3, s4, s5, v;
    std::getline(ss, s1);
    std::getline(ss, s2);
    std::getline(ss, s3);
    std::getline(ss, s4);
    std::getline(ss, s5);
    if (ss.fail())
        return false;
    std::stringstream ss1(s1);
    ss1 >> v >> Year;
    if (ss1.fail() || v != "year")
        return false;
    if (!PopulationState.Deserialize(s2) || !WheatState.Deserialize(s3) || !LandState.Deserialize(s4) || !ResourcesState.Deserialize(s5))
        return false;
    return true;
}