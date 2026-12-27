#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
struct __attribute__((aligned(8))) D2Sg {
    int v;
    char lom_gap_0[4]; char pad[0x48];
char lom_gap_1[40]; };
struct __attribute__((aligned(8))) D2Un2 {
    char p00[0x48];
    char lom_gap_0[72]; int f48;
    char lom_gap_1[4]; char p4c[4];
    char lom_gap_2[4]; int f50;
    char lom_gap_3[4]; char p54[0xc4 - 0x54];
    char lom_gap_4[104]; D2Sg sl[15];
    void *f431160(int z) __asm__("__ZN16G2aSlotArr43116027ui_find_first_active_431160Ei");
};
struct D2Bq : G12Bt {
    D2Un2 *bt_pick();
};
D2Un2 *D2Bq::bt_pick()
{
    struct { int q0; int n; int cnt[1000]; } T;
    int i;
    int j;
    int best;
    int *p;
    int *q;
    int *cnt = T.cnt;
    int &n = T.n;
    D2Un2 *u;
    int m;
    n = g_5cd2ec.cnt;
    if (0 < g_5cd2ec.cnt) {
        p = cnt;
        for (i = g_5cd2ec.cnt; i != 0; i--) {
            *p = -1;
            p++;
        }
    }
    i = 0;
    q = (int *)((char *)this + 0x18);
    p = q;
    do {
        u = (D2Un2 *)((G12Cb *)&g_5aa12c)->f482ac0(*p, 0);
        if (u != 0 && u->f48 == g_5a7d90[g_5a7d8c].f0) {
            if (u->f431160(0) != 0)
                return u;
            m = lom_cld(8, &(u->sl[u->f50].v));
            cnt[m] = cnt[m] + 1;
        }
        i++;
        p += 3;
    } while (i < 0x1e);
    j = 1;
    u = 0;
    n = n - 1;
    best = 0;
    if (1 < n) {
        p = cnt;
        do {
            p++;
            if (cnt[0] < *p) {
                best = j;
                cnt[0] = *p;
            }
            j++;
        } while (j < n);
    }
    i = 0;
    if (0 < n) {
        do {
            u = (D2Un2 *)((G12Cb *)&g_5aa12c)->f482ac0(*q, 0);
            if (u != 0 && u->f48 == g_5a7d90[g_5a7d8c].f0 && u->sl[u->f50].v == best)
                return u;
            i++;
            q += 3;
        } while (i < n);
    }
    return u;
}
