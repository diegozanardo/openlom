#include "../../include/lom/unit.h"
void __cdecl g3_45a360(int *, int *, char) __asm__("__Z15dir_rotate_pairPiS_c");
void __cdecl hex_step_offset(int n, int dir, int *px, int *py)
{
    int t[8];
    t[1] = 0; t[2] = -2; t[3] = 2; t[4] = -4; t[5] = 4; t[6] = -6; t[7] = 6;
    int r = t[n % 7 + 1];
    t[0] = -(n / 7) * 2;
    g3_45a360(&r, t, (char)dir);
    *px += r;
    *py -= t[0];
}
