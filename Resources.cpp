#include "Resources.h"
#include <sstream>

std::string Resources::Serialize() const
{
    return std::string("resources " + std::to_string(Population) + ' ' + std::to_string(Land) + ' ' + std::to_string(Wheat));
}

bool Resources::Deserialize(const std::string& s)
{
    std::stringstream ss(s);
    std::string v;
    ss >> v >> Population >> Land >> Wheat;
    if (ss.fail() || v != "resources")
        return false;
    return true;
}