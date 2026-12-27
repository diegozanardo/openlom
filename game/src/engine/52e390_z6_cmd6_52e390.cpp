#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
#ifdef __LP64__
struct L52e390Cb {
    static void f4051f0(void *a, void *b) __asm__("__Z17army_cmd_6_4051f0P6EntityS0_");
};
#endif
void G12Z6::f52e390(G12Un48 *a)
{
    if (a->f48 != f00) {
        int n = 0x1e;
        int *p = (int *)((char *)this + 0x18);
        do {
            G12Un48 *u = (G12Un48 *)((G12Cb *)&g_5aa12c)->f482ac0(*p, 0);
            if (u != 0 && u->f48 == f00 && a->f420620() == 0)
#ifdef __LP64__
                ((L52e390Cb *)&g_5aa12c)->f4051f0(u, a);
#else
                ((G12Cb *)&g_5aa12c)->f4051f0((unsigned)u, a);
#endif
            p += 3;
            n--;
        } while (n != 0);
    }
}
