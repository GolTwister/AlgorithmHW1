#include "LandSystem.h"

Land LandSystem::Calculate()
{
    return Land(_random.Integer(17, 26));
}