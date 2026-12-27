#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
extern G12Ob2 g_5a9ddc;
struct __attribute__((aligned(8))) D2Ob5 {
    int vt;
    char lom_gap_0[4]; int kind;
    char lom_gap_1[4]; char p08[0x28 - 8];
    char lom_gap_2[32]; int f28;
    char lom_gap_3[4]; char p2c[4];
    char lom_gap_4[4]; unsigned f30;
    char lom_gap_5[4]; char p34[0x48 - 0x34];
    char lom_gap_6[20]; int f48;
    int f420970() __asm__("__ZN4Self14army_tu_420970Ev");
    void f41fda0() __asm__("__ZN5Ar41f14army_tu_41fda0Ev");
};
struct D2Sel : G12Z7 {
    void f52b6f0(int id, int k) __asm__("__ZN4E4Ms18mark_select_52b6f0Eij");
    void sel_next();
};
void D2Sel::sel_next()
{
    int done = 0;
    int prev = f52d140();
    int first = prev;
    int cur;
    int id;
    int hi;
    D2Ob5 *o;
    if (prev == -1) {
        hi = g_5ae98c;
        id = g_5ae998;
        if (id > hi)
            goto end;
    top:
        o = (D2Ob5 *)g_5ae974.f4f6000(id);
        if (o != 0 && o->kind == 0 && o->f48 == f00 && o->f420970() != 0 && (o->f30 & 0x1c00000) == 0) {
            f52b6f0(o->f28, 0);
            if (f2e8 != 6)
                o->f41fda0();
            g_5a9ddc.f4ba870();
            g12_5ae958.f47af50();
            return;
        }
        id++;
        if (id > hi)
            goto end;
        goto top;
    } else {
        do {
            cur = g_5ae974.f41fde0(f00, prev);
            o = (D2Ob5 *)((G12Cb *)&g_5aa12c)->f485080(cur, 0x3f);
            if (o == 0) {
                done = 1;
            } else if (o->f420970() != 0 && (o->f30 & 0x1c00000) == 0) {
                f52b6f0(cur, 0);
                if (f2e8 != 6)
                    o->f41fda0();
                g_5a9ddc.f4ba870();
                done = 1;
            }
            if (cur == first)
                done = 1;
            if (cur == prev)
                done = 1;
            prev = cur;
        } while (!done);
        g12_5ae958.f47af50();
    }
end:;
}
