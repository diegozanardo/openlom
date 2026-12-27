#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/lp64.h"
extern char g_574008[];
struct __attribute__((aligned(8))) D2Lc {
    char p[12];
    void f49dd50(void *s, int z) __asm__("__ZN4G6LsC1EPPci");
};
extern int g_5aa780;
struct __attribute__((aligned(8))) D2Rj {
    char p00[0x24];
    char lom_gap_0[36]; unsigned f24;
    char lom_gap_1[4]; unsigned f28;
    char lom_gap_2[4]; char p2c[0x3c0 - 0x2c];
    char lom_gap_3[56]; int f3c0;
    char p3c4[0x3d4 - 0x3c4];
    int f3d4;
    unsigned char *f523260(int v) __asm__("__ZN4D2Rk14ev_eval_523260Ei");
    void f521cd0(void *m) __asm__("__lom_abi_a2f6a476c4");
    int imp_sync();
};
int D2Rj::imp_sync()
{
    D2Lc loc;
    G8Ob *o;
    unsigned char *q;
    loc.f49dd50((void *)&g_574008, 0);
    if (f3c0 < 0) {
        q = f523260(g_5aa780);
        if (q == 0)
            return -1;
        f3c0 = ((G8Im *)&g_5a7b50)->f4923e0(LOM_P2I(q), &loc);
        f3d4 = g_5aa780;
        o = ((G8Im *)&g_5a7b50)->f492850(f3c0);
        if (o != 0) {
            o->f49ab90(1);
            f521cd0(o);
            return f3c0;
        }
    } else {
        if (f3d4 == g_5aa780)
            return f3c0;
        q = f523260(g_5aa780);
        if (q == 0)
            return -1;
        o = ((G8Im *)&g_5a7b50)->f492850(f3c0);
        if (o == 0)
            return -1;
        if (o->f49b450(q, (int *)&loc) == 0)
            return -1;
        f521cd0(o);
        f3d4 = g_5aa780;
        ((G8Ra *)&g_584ae8)->f4f6670(o);
    }
    return f3c0;
}
