#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/unit_table.h"
struct G3AUnit {
    void f523160() __asm__("__ZN4D2Ri8release5Ev");
    void f522b60() __asm__("__ZN4D2Rj8imp_syncEv");
};
struct __attribute__((aligned(8))) G3AHolder {
    char p[0x18];
    char lom_gap_0[24]; int a; char lom_gap_1[4]; int  b;
    void unit_release_pair();
};
void G3AHolder::unit_release_pair()
{
    G3AUnit *u;
    if (a < 0 || a >= g_5cd2ec.n || g_5cd2ec.base == 0)
        u = 0;
    else
        u = (G3AUnit *)(g_5cd2ec.base + ((lom_ix(a * 1000) - 0) / 1000 * 1104 + 0));
    if (u != 0) {
        u->f523160();
        u->f522b60();
    }
    if (b < 0 || b >= g_5cd2ec.n || g_5cd2ec.base == 0)
        u = 0;
    else
        u = (G3AUnit *)(g_5cd2ec.base + ((lom_ix(b * 1000) - 0) / 1000 * 1104 + 0));
    if (u != 0) {
        u->f523160();
        u->f522b60();
    }
}
