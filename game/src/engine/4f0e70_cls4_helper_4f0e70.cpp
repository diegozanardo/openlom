#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct Item4f0e70 {
    void f49ab90(int) __asm__("__ZN4G6Sn7f49ab90Ei");
    int f49b450(void *, int) __asm__("__ZN4E2Sn7sn_loadEPhPi");
};
struct Pool4f0e70 {
    int f4923e0(void *, lom_iptr) __asm__("__ZN8G6ImpArr7f4923e0Ell");
    Item4f0e70 *f492850(int) __asm__("__ZN8G6ImpArr7f492850Ei");
};
extern Pool4f0e70 g_5a7b50;
extern int g_5aa780;
extern int g_5aa780b;
struct C4f0e70 : Entity {
    int cls4_helper_4f0e70();
};
int C4f0e70::cls4_helper_4f0e70()
{
    if (EF(int, 296) < 0) {
        void *r = cls4_helper_4f0fa0(g_5aa780);
        if (!r)
            return -1;
        EF(int, 296) = g_5a7b50.f4923e0(r, 0);
        EF(int, 300) = g_5aa780;
        Item4f0e70 *x = g_5a7b50.f492850(EF(int, 296));
        if (x)
            x->f49ab90(1);
        return EF(int, 296);
    }
    int st = EF(int, 300);
    int cur = g_5aa780b;
    if (st != cur) {
        void *b = cls4_helper_4f0fa0(cur);
        if (!b)
            return -1;
        Item4f0e70 *y = g_5a7b50.f492850(EF(int, 296));
        if (!y)
            return -1;
        if (!y->f49b450(b, 0))
            return -1;
        EF(int, 300) = g_5aa780b;
        g_res.state_reset_4f6670(y);
    }
    return EF(int, 296);
}
