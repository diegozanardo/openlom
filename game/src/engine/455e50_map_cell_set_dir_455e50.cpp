#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3ACellD {
    unsigned f0;
    char lom_gap_0[4]; unsigned f4;
};
struct G3AMapD {
    char p[0x64];
    char lom_gap_0[84]; G3ACellD *locs;
    void map_cell_set_dir_455e50(int i, int d);
};
void G3AMapD::map_cell_set_dir_455e50(int i, int d)
{
    if (d == 0 || d == 4)
        locs[i].f4 |= 0x10000;
    else if (d == 2 || d == 6)
        locs[i].f4 |= 0x8000;
    else
        locs[i].f4 |= 0x20000;
    locs[i].f4 &= 0xffffefff;
    locs[i].f4 &= 0xffe3ffff;
    locs[i].f4 |= 0x100000;
}
