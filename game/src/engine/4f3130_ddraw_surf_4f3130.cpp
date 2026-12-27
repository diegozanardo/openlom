#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct D1Key {
    unsigned lo, hi;
};
struct D1Desc {
    unsigned size, flags, h, w;
    char p10[0x48 - 0x10];
    unsigned pfSize, pfFlags;
    char p50[0x54 - 0x50];
    unsigned bpp;
    char p58[0x68 - 0x58];
    unsigned caps;
};
struct D1Surf {
    virtual long __stdcall s0();
    virtual long __stdcall s1();
    virtual long __stdcall s2();
    virtual long __stdcall s3();
    virtual long __stdcall s4();
    virtual long __stdcall s5();
    virtual long __stdcall s6();
    virtual long __stdcall s7();
    virtual long __stdcall s8();
    virtual long __stdcall s9();
    virtual long __stdcall s10();
    virtual long __stdcall s11();
    virtual long __stdcall s12();
    virtual long __stdcall s13();
    virtual long __stdcall s14();
    virtual long __stdcall s15();
    virtual long __stdcall s16();
    virtual long __stdcall s17();
    virtual long __stdcall s18();
    virtual long __stdcall s19();
    virtual long __stdcall s20();
    virtual long __stdcall s21();
    virtual long __stdcall s22();
    virtual long __stdcall s23();
    virtual long __stdcall s24();
    virtual long __stdcall s25();
    virtual long __stdcall s26();
    virtual long __stdcall s27();
    virtual long __stdcall s28();
    virtual long __stdcall s29(unsigned, D1Key *);
};
struct D1Dd {
    virtual long __stdcall d0();
    virtual long __stdcall d1();
    virtual long __stdcall d2();
    virtual long __stdcall d3();
    virtual long __stdcall d4();
    virtual long __stdcall d5();
    virtual long __stdcall d6(D1Desc *, D1Surf **, void *);
};
#ifdef __LP64__
extern void *lom_584ab4;
#define g_584ab4 ((D1Dd *)lom_584ab4)
#else
extern D1Dd *g_584ab4;
#endif
struct D1Rec {
    char p0[3];
    unsigned char c;
    unsigned short w, h;
};
#ifdef __LP64__
#include "../../include/lom/g6imp.h"
struct D1Hold;
#define D1HOLD_REC(h) ((D1Rec *)((G6ImpEnt *)(h))->raw)
#else
struct D1Hold {
    int p0, p4;
    D1Rec *f8;
};
#define D1HOLD_REC(h) ((h)->f8)
#endif
struct D1Sf {
    char p00[0x38];
    char lom_gap_0[8]; D1Hold *f38;
    char p3c[0x58 - 0x3c];
    char lom_gap_1[12]; D1Surf *f58;
    void ddraw_surf();
};
void D1Sf::ddraw_surf()
{
    if (f38 != 0) {
        D1Rec *r = D1HOLD_REC(f38);
        if ((*(unsigned char *)r & 0x33) != 0) {
            if (f58 != 0)
                f58->s2();
            D1Desc d;
            memset(&d, 0, sizeof(d));
            d.w = r->w;
            d.h = r->h;
            d.size = 0x6c;
            d.caps = 0x840;
            d.flags = 0x1007;
            d.pfSize = 0x20;
            d.bpp = 8;
            d.pfFlags = 0x60;
            g_584ab4->d6(&d, &f58, 0);
            f58->s27();
            D1Key k;
            k.lo = k.hi = r->c;
            f58->s29(8, &k);
        }
    }
}
