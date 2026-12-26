#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
void __cdecl g3_45a360(int *, int *, char) __asm__("__Z15dir_rotate_pairPiS_c");
int loc_offset_rotated(int loc, int dx, int dy, int dir)
{
    int p = dx;
    dx = dy;
    g3_45a360(&p, &dx, (char)dir);
    int x = p + loc % g_state.map.lw;
    int y = dx + loc / g_state.map.lw;
    return g_state.map.loc_index(x, y);
}
