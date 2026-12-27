#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct MapB6 : Map {
    void tsprite_mask_flags(int loc, unsigned mask);
};
void MapB6::tsprite_mask_flags(int loc, unsigned mask)
{
    locs[loc].flags &= mask | 0xffe3ffff;
}
