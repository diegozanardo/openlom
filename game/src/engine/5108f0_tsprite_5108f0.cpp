#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_G9Ct.h"
extern int g_5ae9c0;
struct M5108f0 : Map {
    void m(int) __asm__("__ZN4Self9fn_4a9b90Ei");
};
struct __attribute__((aligned(8))) T5108f0 : G9Ct {
    char p[0x1c];
    char lom_gap_0[28]; int f1c;
    char lom_gap_1[4]; char q[0x30 - 0x20];
    char lom_gap_2[16]; unsigned flags;
    void tsprite_5108f0(unsigned a);
};
void T5108f0::tsprite_5108f0(unsigned a)
{
    lom_cst(8, &(flags),  ((flags & ~0x60) | (a & 0x60)));
    if (f1c >= 0 && f1c < g_5ae9c0) {
        ((M5108f0 *)&g_state.map)->m(f1c);
    }
    tsprite_50d770();
}
