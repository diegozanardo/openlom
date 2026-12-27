#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) G3SG {
    int a[5];
    char lom_gap_0[20]; char p14[0x34 - 0x14];
    char lom_gap_1[32]; char c0; char  c1; char  c2;
    int f455640(int) __asm__("__ZN9G3ASlots510slots5_getEi");
};
extern G3SG g_5ae8e8;
extern GameState g_5aa12c;
#define W (*(int *)((char *)this + 0x6c))
struct __attribute__((aligned(8))) G3SMap {
    char p[0x6c];
    char lom_gap_0[88]; int w; int  h;
    void f455e50(int, int) __asm__("__ZN7G3AMapD23map_cell_set_dir_455e50Eii");
    void f455ef0(int, int) __asm__("__ZN7G3AMapF21map_cell_flags_455ef0Eii");
    void wall_touch_455f70(int x, int y, int d);
};
void G3SMap::wall_touch_455f70(int x, int y, int d)
{
    if (x >= 0 && x < w && y >= 0 && y < h) {
        int k = g_5ae8e8.f455640(d);
        int idx = y * w + x;
        g_5aa12c.map_add_tree_2(x, y, k);
        if (d == 0)
            d = g_5ae8e8.c0;
        else if (d == 1)
            d = g_5ae8e8.c1;
        else if (d == 2)
            d = g_5ae8e8.c2;
        f455e50(idx, d);
        switch (d) {
        case 0:
            f455e50(y * (*(int *)((char *)this + (196))) + x - 1, 0);
            f455e50(y * (*(int *)((char *)this + (196))) + x + 1, 0);
            f455ef0((y + 1) * (*(int *)((char *)this + (196))) + x, 0);
            f455ef0((y + 1) * (*(int *)((char *)this + (196))) + x - 1, 0);
            f455ef0((y + 1) * (*(int *)((char *)this + (196))) + x + 1, 0);
            break;
        case 1:
            f455e50(y * (*(int *)((char *)this + (196))) + x - 1, 1);
            f455e50((y + 1) * (*(int *)((char *)this + (196))) + x, 1);
            f455ef0((y + 1) * (*(int *)((char *)this + (196))) + x - 1, 1);
            break;
        case 2:
            f455e50((y - 1) * (*(int *)((char *)this + (196))) + x, 2);
            f455e50((y + 1) * (*(int *)((char *)this + (196))) + x, 2);
            f455ef0((y - 1) * (*(int *)((char *)this + (196))) + x - 1, 2);
            f455ef0(y * (*(int *)((char *)this + (196))) + x - 1, 2);
            f455ef0((y + 1) * (*(int *)((char *)this + (196))) + x - 1, 2);
            break;
        case 3:
            f455e50((y - 1) * (*(int *)((char *)this + (196))) + x, 3);
            f455e50(y * (*(int *)((char *)this + (196))) + x - 1, 3);
            f455ef0((y - 1) * (*(int *)((char *)this + (196))) + x - 1, 3);
            break;
        case 4:
            f455e50(y * (*(int *)((char *)this + (196))) + x - 1, 4);
            f455e50(y * (*(int *)((char *)this + (196))) + x + 1, 4);
            f455ef0((y - 1) * (*(int *)((char *)this + (196))) + x, 4);
            f455ef0((y - 1) * (*(int *)((char *)this + (196))) + x + 1, 4);
            f455ef0((y - 1) * (*(int *)((char *)this + (196))) + x - 1, 4);
            break;
        case 5:
            f455e50(y * (*(int *)((char *)this + (196))) + x + 1, 5);
            f455e50((y - 1) * (*(int *)((char *)this + (196))) + x, 5);
            f455ef0((y - 1) * (*(int *)((char *)this + (196))) + x + 1, 5);
            break;
        case 6:
            f455e50((y - 1) * (*(int *)((char *)this + (196))) + x, 6);
            f455e50((y + 1) * (*(int *)((char *)this + (196))) + x, 6);
            f455ef0((y - 1) * (*(int *)((char *)this + (196))) + x + 1, 6);
            f455ef0(y * (*(int *)((char *)this + (196))) + x + 1, 6);
            f455ef0((y + 1) * (*(int *)((char *)this + (196))) + x + 1, 6);
            break;
        case 7:
            f455e50(y * (*(int *)((char *)this + (196))) + x + 1, 7);
            f455e50((y + 1) * (*(int *)((char *)this + (196))) + x, 7);
            f455ef0((y + 1) * (*(int *)((char *)this + (196))) + x + 1, 7);
            break;
        }
    }
}
