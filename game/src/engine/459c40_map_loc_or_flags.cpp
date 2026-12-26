#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3Locs { unsigned a; char lom_gap_0[4]; unsigned  f; };
struct G3MapOr {
    char p[0x64];
    char lom_gap_0[84]; G3Locs *locs;
    char q[4];
    int lw;
    void map_loc_or_flags(int x, int y, unsigned m);
};
void G3MapOr::map_loc_or_flags(int x, int y, unsigned m)
{
    locs[lw * y + x].f |= m;
}
