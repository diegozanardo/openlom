#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
G1DArmyPair::~G1DArmyPair()
{
    ((G1DAH *)&a)->f4117f0(0);
    ((G1DAH *)&b)->f4117f0(0);
}
