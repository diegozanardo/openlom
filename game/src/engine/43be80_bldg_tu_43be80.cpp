#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/c_g1cfree40d760.h"
extern char g_556170[];
struct __attribute__((aligned(8))) L0c {
    char b[0xc];
    void f49dd20(const char *s) __asm__("__ZN4G6LsC1EPPc");
};
struct It43 {
    int f49b450(lom_iptr a, int b) __asm__("__ZN4E2Sn7sn_loadEPhPi");
};
struct Pool43 {
    It43 *f492850(int id) __asm__("__ZN8G6ImpArr7f492850Ei");
    int f4923e0(lom_iptr a, L0c *l) __asm__("__ZN8G6ImpArr7f4923e0Ell");
};
extern Pool43 g_5a7b50;
extern int g_5aa780;
struct __attribute__((aligned(8))) B43be80 : G1CFree40d760 {
    char p00[0x28];
    char lom_gap_0[36]; int id;
    char p2c[0x50 - 0x2c];
    char lom_gap_1[8]; int h;
    int stamp;
    int bldg_tu_43be80();
};
int B43be80::bldg_tu_43be80()
{
    if (h < 0) {
        lom_uptr v = f43bfa0(g_5aa780);
        if (v == 0)
            return -1;
        L0c l;
        l.f49dd20(LOM_I2P(const char *, ( ( lom_ix ( id * 40 ) - 0 ) / 40 * 48 + 0 ) + LOM_P2I(&g_556170)));
        h = g_5a7b50.f4923e0(v, &l);
        stamp = g_5aa780;
        return h;
    }
    int g = g_5aa780;
    if (stamp != g) {
        lom_uptr b = f43bfa0(g);
        if (b == 0)
            return -1;
        It43 *p = g_5a7b50.f492850(h);
        if (p == 0)
            return -1;
        if (p->f49b450(b, 0) == 0)
            return -1;
        stamp = g_5aa780;
        ((ResMgr *)&g_584ae8)->state_reset_4f6670(p);
    }
    return h;
}
