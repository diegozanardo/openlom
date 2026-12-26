#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Cell {
    char p[0x1d84];
    int f5080d0(int row, int v, int col) __asm__("__ZN6G11Gr215grid_add_5080d0Eiii");
char lom_gap_0[828]; };
extern G11Cell g_5af194[16];
int __stdcall grid_msg_add_508a60(int *m)
{
    int i = m[0];
    G11Cell *c = (i < 0 || i >= 16) ? 0 : &g_5af194[i];
    if (c != 0) {
        c->f5080d0((LOM_UNSHIFTED("src/eng/508a60_grid_msg_add_508a60.cpp:11: []: object of unknown layout"), m[1]), (LOM_UNSHIFTED("src/eng/508a60_grid_msg_add_508a60.cpp:11: []: object of unknown layout"), m[2]), (LOM_UNSHIFTED("src/eng/508a60_grid_msg_add_508a60.cpp:11: []: object of unknown layout"), m[3]));
        return 1;
    }
    return 0;
}
