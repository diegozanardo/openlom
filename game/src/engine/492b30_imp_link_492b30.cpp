#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/surfaces.h"
#include "../../include/lom/lp64.h"
extern int g_583658;
struct D4Pt {
    int w[4];
    D4Pt() __asm__("__ZN5G4CV4C1Ev");
    ~D4Pt() __asm__("__lom_thisret___Z11pool_sub_10v");
};
struct D4Rn {
    int *a; int  *b;
    D4Pt e[4];
    int f48;
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(n, eng_dbg_file, 0x3ef, 0); }
    D4Rn(int *x, int *y, D4Pt *p, D4Pt *q, D4Pt *r, D4Pt *s)
    {
    g_583658 = g_583658 + 0x4c;
    b = y;
    a = x;
    e[0] = *p;
    e[1] = *q;
    e[2] = *r;
    e[3] = *s;
    f48 = 1;
    }
};
struct D4It { int f0; D4Rn *f4; };
struct D4Ia {
    int cnt;
    char *p;
    int f491c70() __asm__("__ZN8G6ImpArr7f491c70Ev");
    D4It *f491c20(int i) __asm__("__ZN8G6ImpArr7f491c20Ei");
    int *f492760(int i) __asm__("__ZN8G6ImpArr7f492760Ei");
    lom_iptr f491ec0(int i) __asm__("__ZN8G6ImpArr7f491ec0Ei");
    D4Pt *f492910(int i) __asm__("__ZN8G6ImpArr7f492910Ei");
    int imp_link_492b30(int a, int b, int c, int d, int e, int f, int g, int h);
};
int D4Ia::imp_link_492b30(int a, int b, int c, int d, int e, int f, int g, int h)
{
    int r = -1;
    int idx = f491c70();
    D4It *it = f491c20(idx);
    if (it != 0) {
        int *pc = f492760(c);
        if (pc != 0) {
            int *pd = f492760(d);
            if (pd != 0 && f491ec0(a) == lom_cld(8, &(*pc)) && f491ec0(b) == lom_cld(8, &(*pd))) {
                D4Pt *p5 = f492910(e);
                if (p5 != 0) {
                    D4Pt *p6 = f492910(f);
                    if (p6 != 0) {
                        D4Pt *p7 = f492910(g);
                        if (p7 != 0) {
                            D4Pt *p8 = f492910(h);
                            if (p8 != 0) {
                                D4Rn *n = new D4Rn(pc, pd, p5, p6, p7, p8);
                                it->f4 = n;
                                if (n != 0) {
                                    lom_cst(8, &(it->f0),  (2));
                                    lom_cst ( 8 , & ( *LOM_I2P(int *, ( ( lom_ix ( a * 8 ) - 0 ) / 8 * 16 + 0 ) + LOM_P2I(p)) ) , ( 0) ) ;
                                    lom_cst ( 8 , & ( *LOM_I2P(int *, ( ( lom_ix ( a * 8 + 4 ) - 4 ) / 8 * 16 + 8 ) + LOM_P2I(p)) ) , ( 0) ) ;
                                    lom_cst ( 8 , & ( *LOM_I2P(int *, ( ( lom_ix ( b * 8 ) - 0 ) / 8 * 16 + 0 ) + LOM_P2I(p)) ) , ( 0) ) ;
                                    lom_cst ( 8 , & ( *LOM_I2P(int *, ( ( lom_ix ( b * 8 + 4 ) - 4 ) / 8 * 16 + 8 ) + LOM_P2I(p)) ) , ( 0) ) ;
                                    lom_cst ( 8 , & ( *LOM_I2P(int *, ( ( lom_ix ( c * 8 ) - 0 ) / 8 * 16 + 0 ) + LOM_P2I(p)) ) , ( 0) ) ;
                                    lom_cst ( 8 , & ( *LOM_I2P(int *, ( ( lom_ix ( c * 8 + 4 ) - 4 ) / 8 * 16 + 8 ) + LOM_P2I(p)) ) , ( 0) ) ;
                                    lom_cst ( 8 , & ( *LOM_I2P(int *, ( ( lom_ix ( d * 8 ) - 0 ) / 8 * 16 + 0 ) + LOM_P2I(p)) ) , ( 0) ) ;
                                    lom_cst ( 8 , & ( *LOM_I2P(int *, ( ( lom_ix ( d * 8 + 4 ) - 4 ) / 8 * 16 + 8 ) + LOM_P2I(p)) ) , ( 0) ) ;
                                    r = idx;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return r;
}
