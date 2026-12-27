#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) R4f0c20 {
    char p[0x5c];
    char lom_gap_0[60]; int a;
    char lom_gap_1[4]; int b;
};
struct T4f0c20 {
    R4f0c20 *f4efe80(int) __asm__("__ZN1T12cls4_get_recEi");
};
extern int g_584c94;
extern T4f0c20 g_5aee6c;
extern GameScript *g_5a7b78;
struct C4f0c20 {
    int cls4_tu_4f0c20();
};
int C4f0c20::cls4_tu_4f0c20()
{LOM_UNSHIFTED("src/eng/4f0c20_cls4_tu_4f0c20.cpp: view parted flow: A:__ZN7C4f0c2014cls4_tu_4f0c20Ev:t + 0x0 as T:T47cb00@src/eng/47cb00_cls7_tu_47cb00.cpp");
    g_584c94 = ( lom_cld ( 8 , & PF(this, int, 80 ) ));
    R4f0c20 *r = g_5aee6c.f4efe80(PF(this, int, 136));
    if (r)
        g_5a7b78->exec_checked(r->a, LOM_SVSTORED(r->b), 0);
    if (--PF(this, int, 172) < 1)
        g_state.fn_483be0((Entity *)this);
    return 1;
}
