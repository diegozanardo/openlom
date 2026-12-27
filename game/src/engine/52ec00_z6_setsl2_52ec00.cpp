#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
struct L52ec00Cb {
    static void f409c50(void *a, void *b) __asm__("__Z24script_set_cmd_19_409c50P6G1BEntS0_");
};
#endif
#ifdef __LP64__
#define PI lom_iptr
#else
#define PI int
#endif
void G12Z6::f52ec00(PI v)
{
    int cnt = f52e1e0();
    if (cnt > 0) {
        int n = 0x1e;
        int *p = (int *)((char *)this + 0x18);
        do {
            G12Un48 *u = (G12Un48 *)((G12Cb *)&g_5aa12c)->f482ac0(*p, 0);
            if (u != 0 && u->f48 == f00) {
                if (((G12Sl *)((char *)u + (384)))->f52b1f0() != 0)
#ifdef __LP64__
                    ((L52ec00Cb *)&g_5aa12c)->f409c50(u, (void *)v);
#else
                    ((G12Cb *)&g_5aa12c)->f409c50((unsigned)u, v);
#endif
            }
            p += 3;
            n--;
        } while (n != 0);
    }
}
