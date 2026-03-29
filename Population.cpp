#include "Population.h"
#include <sstream>

std::string Population::Serialize() const
{
    return std::string("population " + std::to_string(Died) + ' ' + std::to_string(Come) + ' ' + std::to_string(IsPlague));
}

bool Population::Deserialize(const std::string& s)
{
    std::stringstream ss(s);
    std::string v;
    ss >> v >> Died >> Come >> IsPlague;
    if (ss.fail() || v != "population")
        return false;
    return true;
}