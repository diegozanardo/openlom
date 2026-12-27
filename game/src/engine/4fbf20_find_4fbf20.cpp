#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G10Cq { int f4c5e60(int) __asm__("__ZN4G9Tm7f4c5e60Ei"); int f4c5ec0(int) __asm__("__ZN4G9Tm7f4c5ec0Ei"); };
struct __attribute__((aligned(8))) G10Ey {
    char p[0x1c];
    char lom_gap_0[28]; int k1c;
};
struct G10Fm {
    G10Ey *f4fbe60(G10Ey *after, int key) __asm__("__ZN5G10Fl11find_4fbe60EP5G10Fei");
    G10Ey *find_4fbf20(int target, G10Ey *cur);
};
G10Ey *G10Fm::find_4fbf20(int target, G10Ey *cur)
{
    G10Ey *e = f4fbe60(cur, 3);
    while (e != 0) {
        if (((G10Cq &)g_5aef04).f4c5ec0(((G10Cq &)g_5aef04).f4c5e60(e->k1c)) == target)
            return e;
        e = f4fbe60(e, 3);
    }
    return 0;
}
