#include "../../include/lom/unit.h"
struct G3CLoc {
    void *head;
    unsigned flags;
};
struct G3CMapT {
    char p[0x64];
    char lom_gap_0[84]; G3CLoc *locs;
    void loc_set_terrain_100000(int i);
};
void G3CMapT::loc_set_terrain_100000(int i)
{
    locs[i].flags &= 0xffe3ffff;
    locs[i].flags |= 0x100000;
}
