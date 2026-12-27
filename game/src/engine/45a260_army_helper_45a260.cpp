#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Self : Entity {
    void army_helper_45a260(int i, int x, int y, int z, int *o1, int *o2);
};
void h45a360(int *, int *, char) __asm__("__Z15dir_rotate_pairPiS_c");
void Self::army_helper_45a260(int i, int x, int y, int z, int *o1, int *o2)
{
    int t[20];
    t[10] = 2;
    t[11] = 2;
    t[14] = 2;
    t[17] = 2;
    t[18] = 1;
    t[19] = 1;
    t[1] = 1;
    t[3] = 0;
    t[9] = 0;
    t[12] = 0;
    t[13] = 0;
    t[16] = 0;
    t[0] = 0;
    t[6] = 0;
    int k = ((int *)this)[i];
    t[2] = -1;
    t[7] = -1;
    t[8] = -1;
    int a = t[k];
    t[15] = -2;
    t[4] = 6;
    int c = t[y + 12];
    t[5] = -6;
    int d = t[x + 3];
    x = t[k + 6] + t[y + 16] + t[x + 9];
    ((int *)this)[i] = k + 1;
    i = a + c + d;
    h45a360(&i, &x, (char)z);
    *o1 = *o1 + i;
    *o2 = *o2 - x;
}
