#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11La {
    char p[0x30];
    char lom_gap_0[48]; unsigned flags;
    void f4176d0(int x) __asm__("__ZN7A4176d014army_tu_4176d0Ei");
};
struct G11Lb {
    G11La *f485080(int id, int k) __asm__("__ZN9GameState11lookup_armyEii");
    int army_toggle_flag30_5072f0(int *p);
};
int G11Lb::army_toggle_flag30_5072f0(int *p)
{
    G11La *a = f485080(*p, 0x2f);
    if (a == 0)
        return 0;
    a->f4176d0(0);
    unsigned f = a->flags;
    if ((f & 0x40000000) != 0) {
        lom_cst(8, &(a->flags),  (f & 0xbfffffff));
        return 1;
    }
    lom_cst(8, &(a->flags),  (f | 0x40000000));
    return 1;
}
