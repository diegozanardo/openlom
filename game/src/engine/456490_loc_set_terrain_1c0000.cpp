#include "../../include/lom/unit.h"
struct G3CLoc {
    void *head;
    unsigned flags;
};
struct G3CMapT2 {
    char p[0x64];
    char lom_gap_0[84]; G3CLoc *locs;
    void loc_set_terrain_1c0000(int i);
};
void G3CMapT2::loc_set_terrain_1c0000(int i)
{
    locs[i].flags |= 0x1c0000;
}
