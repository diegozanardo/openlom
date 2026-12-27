#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern int g_5aa1b8;
struct Prog {
#ifdef __LP64__
    char d[0x20];
#else
    char d[0x14];
#endif
    Prog() __asm__("__ZN6G5ProgC1Ev");
    ~Prog() __asm__("__lom_thisret___ZN7G5Prog217prog_close_4875f0Ev");
    void set_total(int n) __asm__("__ZN7G5Prog317prog_begin_487610Ei");
    void step(int k) __asm__("__ZN7G5Prog416prog_step_487650Ei");
};
struct Pool76 {
    char p0[8];
    char lom_gap_0[8]; Holder6 **a8;
    char pc[0x18 - 0xc];
    char lom_gap_1[12]; int f18;
    void pool_tu_4f76b0();
};
void Pool76::pool_tu_4f76b0()
{
    if (a8 == 0)
        return;
    int cnt = 0;
    for (int i = 0; i <= f18; i++)
        if (a8[i] != 0)
            cnt++;
    if (cnt == 0)
        return;
    g_5aa1b8 = 10;
    Prog pr;
    pr.set_total(cnt);
    int k = 0;
    for (int j = 0; j <= f18; j++) {
        Holder6 *o = a8[j];
        if (o) {
            k++;
            pr.step(k);
            o->vslot11();
            o->vslot7();
        }
    }
}
