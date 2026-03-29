#include "Wheat.h"
#include <sstream>

std::string Wheat::Serialize() const
{
    return std::string("wheat " + std::to_string(Collected) + ' ' + std::to_string(PerAcre) + ' ' + std::to_string(RatsAte));
}

bool Wheat::Deserialize(const std::string& s)
{
    std::stringstream ss(s);
    std::string v;
    ss >> v >> Collected >> PerAcre >> RatsAte;
    if (ss.fail() || v != "wheat")
        return false;
    return true;
}