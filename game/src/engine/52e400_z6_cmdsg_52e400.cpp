#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
#ifdef __LP64__
struct L52e400Cb {
    static void f405130(void *a, void *b) __asm__("__Z28army_cmd_attack_siege_405130P6EntityS0_");
};
#endif
void G12Z6::f52e400(G12Un48 *a)
{
    if (a->f48 != f00) {
        int n = 0x1e;
        int *p = (int *)((char *)this + 0x18);
        do {
            G12Un48 *u = (G12Un48 *)((G12Cb *)&g_5aa12c)->f482ac0(*p, 0);
            G12Ab *t;
            if (u != 0 && u->f48 == f00 && a->f420620() == 0)
#ifdef __LP64__
                ((L52e400Cb *)&g_5aa12c)->f405130(u, a);
#else
                ((G12Cb *)&g_5aa12c)->f405130((unsigned)u, a);
#endif
            t = f52be20();
            if (t != 0)
                t->f41ed80(0x19);
            p += 3;
            n--;
        } while (n != 0);
    }
}
