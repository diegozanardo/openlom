#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct D1Px {
    int f511630(unsigned char *a, unsigned char *b) __asm__("__lom_abi_42de08f99b");
    int f474ee0(int r, int g, int b) __asm__("__ZN7G4CPix27f474ee0Eiii");
};
#include "../../include/lom/lp64.h"
#ifdef __LP64__
struct D1Pal {
    lom_iptr a0;
    int w;
    int lom_sp0;
    int h;
    int lom_sp1;
    int pitch;
    int lom_sp2;
    lom_iptr x10;
    unsigned char fl;
    int pal_nearest_47efd0(int r, int g, int b);
};
#define D1_PAL(o) LOM_I2P(unsigned short *, LOM_X10V(*(o)))
#define D1_PALDECL unsigned short *pal = D1_PAL(this);
#else
struct D1Pal {
    char p00[0x10];
    unsigned short *pal;
    unsigned char fl;
    int pal_nearest_47efd0(int r, int g, int b);
};
#define D1_PAL(o) ((o)->pal)
#define D1_PALDECL
#endif
int D1Pal::pal_nearest_47efd0(int r, int g, int b)
{
    if ((fl & 4) == 0 && D1_PAL(this) != 0) {
        D1_PALDECL
        unsigned char want[3];
        int best;
        int bi;
        want[0] = (unsigned char)r;
        want[1] = (unsigned char)g;
        want[2] = (unsigned char)b;
        best = 10000;
        for (int i = 0; i < 0x100; i++) {
            int cr, cg, cb;
            ((S12Core *)&g_584ae8)->f474e70(&cr, &cg, &cb, pal[i]);
            unsigned char got[3];
            got[0] = (unsigned char)r;
            got[1] = (unsigned char)g;
            got[2] = (unsigned char)b;
            int d = ((D1Px *)&g_584ae8)->f511630(want, got);
            if (d < best) {
                bi = i;
                best = d;
            }
        }
        return bi;
    }
    return ((D1Px *)&g_584ae8)->f474ee0(r, g, b);
}
