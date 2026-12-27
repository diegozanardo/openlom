#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G10Fe {
    char p[0x28];
    int k28;
};
struct G10Ui {
    G10Fe *f485080(int id, int k) __asm__("__ZN9GameState11lookup_armyEii");
};
extern G10Ui g_5aa12c;
struct G10Ls {
    char p[8];
    char lom_gap_0[8]; void *a8;
    char pc[0xc];
    char lom_gap_1[12]; int hi;
    char lom_gap_2[4]; char p1c[8];
    char lom_gap_3[8]; int lo;
    G10Fe *lst_find_4fbed0(G10Fe *from);
};
G10Fe *G10Ls::lst_find_4fbed0(G10Fe *from)
{
    if (a8 != 0) {
        int i;
        if (from == 0)
            i = lom_cld(8, &(lo));
        else
            i = PF((Entity *)from, int, 80) + 1;
        while (i <= hi) {
            G10Fe *e = g_5aa12c.f485080(i, 0x2f);
            if (e != 0) {
                lom_cst(8, &((*(int *)((char *)((Entity *)e) + (80)))),  (i));
                return e;
            }
            i++;
        }
    }
    return 0;
}
