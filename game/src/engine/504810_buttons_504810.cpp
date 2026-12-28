#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/res_mgr.h"
extern int g_58364c;
extern int g_586798;
struct E4Bt {
    lom_iptr p; int a, b, c, d;
    E4Bt(lom_iptr p_, int a_, int b_, int c_, int d_)
    {
        g_58364c += 0x14;
        p = p_;
        a = a_;
        b = b_;
        c = c_;
        d = d_;
    }
    ~E4Bt() { g_58364c -= 0x14; }
};
struct E4Bw {
    void f496340(E4Bt *r, int x, int y, int z) __asm__("__ZN5D4Pl218pl_blit_key_496340EP4D4Spiih");
};
struct E4Bg : ResMgr {
    E4Bw *f4754c0() __asm__("__ZN6G4CGfx7f4754c0Ev");
};
extern E4Bg g_584ae8;
struct E4Bs {
    char p[0xb8];
    char lom_gap_0[128]; struct E4Bsub *sub;
    void buttons_504810();
};
struct __attribute__((aligned(8))) E4Bsub {
    char p[0x70];
    char lom_gap_0[80]; int f70;
    char lom_gap_1[4]; char p74[0xa4 - 0x74];
    char lom_gap_2[32]; int fa4;
};
void E4Bs::buttons_504810()
{
    if (g_586798 == 0) {
        lom_iptr base = (lom_iptr)((char *)this + (2352));
        E4Bt a1(base, 0xa1, 0x1c, 0x48, 0x81);
        E4Bt a2(base, 0x177, 0x15, 0x6f, 0x7a);
        E4Bt a3(base, 0x210, 0x4a, 0x28, 0x4f);
        E4Bt a4(base, 0x1e5, 0x99, 0x5c, 0xa8);
        E4Bt b1(base, 0x153, 0xdd, 0x93, 0x80);
        E4Bt b2(base, 0xa4, 0xd6, 0x87, 0x8f);
        E4Bt b3(base, 0x43, 0xc3, 0x40, 0x6f);
        E4Bt b4(base, 0x34, 0x50, 0x4b, 0x73);
        E4Bt b5(base, 0x11b, 0x187, 0x3e, 0x47);
        E4Bw *w = g_584ae8.f4754c0();
        w->f496340(&a1, LOM_UI_X + 0xa1, LOM_UI_Y + 0x1c, 0);
        w->f496340(&a2, LOM_UI_X + 0x177, LOM_UI_Y + 0x15, 0);
        w->f496340(&a3, LOM_UI_X + 0x210, LOM_UI_Y + 0x4a, 0);
        w->f496340(&a4, LOM_UI_X + 0x1e5, LOM_UI_Y + 0x99, 0);
        w->f496340(&b1, LOM_UI_X + 0x153, LOM_UI_Y + 0xdd, 0);
        w->f496340(&b2, LOM_UI_X + 0xa4, LOM_UI_Y + 0xd6, 0);
        w->f496340(&b3, LOM_UI_X + 0x43, LOM_UI_Y + 0xc3, 0);
        w->f496340(&b4, LOM_UI_X + 0x34, LOM_UI_Y + 0x50, 0);
        if (sub->f70 != 0 && sub->fa4 != 0)
            w->f496340(&b5, LOM_UI_X + 0x204, LOM_UI_Y + 0x98, 0);
        g_584ae8.f4755a0(w);
        g_584ae8.win_redraw_5007e0(1);
        g_584ae8.f4753d0();
    }
}
