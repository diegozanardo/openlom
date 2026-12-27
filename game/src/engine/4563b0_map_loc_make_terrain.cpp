#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G3GSlots {
    int f455640(int) __asm__("__ZN9G3ASlots510slots5_getEi");
};
extern G3GSlots g_5ae8e8;
extern GameState g_5aa12c;
struct __attribute__((aligned(8))) G3GCell {
    unsigned f0;
    char lom_gap_0[4]; unsigned f4;
};
struct G3GMapx {
    char p[0x64];
    char lom_gap_0[84]; G3GCell *locs;
    int pad;
    int w;
    int h;
    void map_loc_make_terrain(int x, int y, int v);
};
void G3GMapx::map_loc_make_terrain(int x, int y, int v)
{
    int ww;
    if (-1 < x && (ww = w, x < ww) && -1 < y && y < h) {
        int t = g_5ae8e8.f455640(v);
        g_5aa12c.map_add_tree(x, y, t);
        int i = y * ww + x;
        locs[i].f4 |= 0x801000;
        locs[i].f4 &= 0xffe3ffff;
        locs[i].f4 |= 0x100000;
        locs[i].f4 |= 0x40000;
    }
}
