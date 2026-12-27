#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) G10Fe {
    int p0;
    char lom_gap_0[4]; int k4;
    char lom_gap_1[4]; char p8[0x20];
    char lom_gap_2[32]; int k28;
};
struct G10Fl {
    char p[8];
    char lom_gap_0[8]; G10Fe **arr;
    char pc[0xc];
    char lom_gap_1[12]; int hi;
    char lom_gap_2[4]; char p1c[8];
    char lom_gap_3[8]; int lo;
    G10Fe *find_4fbe60(G10Fe *after, int key);
};
G10Fe *G10Fl::find_4fbe60(G10Fe *after, int key)
{
    G10Fe **a = arr;
    G10Fe *e = after;
    if (a != 0) {
        int i = e == 0 ? lo : PF((Entity *)e, int, 80) + 1;
        int h = hi;
        while (i <= h) {
            e = a[i];
            if (e != 0 && PF((Entity *)e, int, 8) == key) {
                int off = i * 4;
                lom_cst(8, &((*(int *)((char *)((Entity *)a[i]) + (80)))),  (i));
                return arr[i];
            }
            i++;
        }
    }
    return 0;
}
