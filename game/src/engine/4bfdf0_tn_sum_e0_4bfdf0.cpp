#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
struct __attribute__((aligned(8))) Cv4bfdf0 {
    char p00[0xe0];
    char lom_gap_0[104]; int fe0;
};
extern char g_5ae974[];
int G8Tn::f4bfdf0()
{LOM_UNSHIFTED("src/eng/4bfdf0_tn_sum_e0_4bfdf0.cpp: view parted flow: T:A6@src/eng/41a7d0_army_vslot6_41a7d0.cpp + 0x0 as T:Cv4bfdf0@src/eng/4bfdf0_tn_sum_e0_4bfdf0.cpp");
    int n = 0;
    G8Tab *t = (G8Tab *)&g_5ae974;
    for (G8Ent *e = t->f4fbe60(0, 3); e != 0; e = t->f4fbe60(e, 3)) {
        if (e->v15() == G2C(int, 5872))
            n += ((Cv4bfdf0 *)e)->fe0;
    }
    return n;
}
