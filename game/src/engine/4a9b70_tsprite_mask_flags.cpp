#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
struct MapB6 : Map {
    void tsprite_mask_flags(int loc, unsigned mask);
};
void MapB6::tsprite_mask_flags(int loc, unsigned mask)
{
    locs[loc].flags &= mask | 0xffe3ffff;
}
