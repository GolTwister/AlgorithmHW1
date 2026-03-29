#include "Land.h"
#include <sstream>

std::string Land::Serialize() const
{
    return std::string("land " + std::to_string(Cost));
}

bool Land::Deserialize(const std::string& s)
{
    std::stringstream ss(s);
    std::string v;
    ss >> v >> Cost;
    if (ss.fail() || v != "land")
        return false;
    return true;
}