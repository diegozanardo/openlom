#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3ACellF {
    unsigned f0;
    char lom_gap_0[4]; unsigned f4;
};
struct G3AMapF {
    char p[0x64];
    char lom_gap_0[84]; G3ACellF *locs;
    void map_cell_flags_455ef0(int i, int j);
};
void G3AMapF::map_cell_flags_455ef0(int i, int j)
{
    locs[i].f4 |= 0x1000;
    locs[i].f4 &= 0xffffefff;
    locs[i].f4 |= 0x200000;
    locs[i].f4 &= 0xffe3ffff;
    locs[i].f4 |= 0x100000;
    locs[i].f4 |= 0x40000;
}
