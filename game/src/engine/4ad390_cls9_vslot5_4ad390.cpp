#include "../../include/lom/unit.h"
struct K4ad390 {
    void m(int, int, int, int, int) __asm__("__ZN4E2Ip15imp_draw_49cd80Ejjiii");
    void n(K4ad390 *, int, int, int, int, int) __asm__("__ZN3Imp18cls9_helper_49e070EPS_iiiii");
};
struct T4ad390 {
    virtual void vp_();
    char p0[0x10];
    char lom_gap_0[16]; int f14; char lom_gap_1[4]; int  f18;
    char lom_gap_2[4]; char p1c[0x2c - 0x1c];
    char lom_gap_3[16]; K4ad390 *f2c;
    unsigned char f30;
    char p31[0xdc - 0x31];
    char lom_gap_4[20]; int fdc; int  fe0;
    K4ad390 *fe4; K4ad390  *fe8;
};
struct Cls9 : T4ad390 {
    virtual int vslot5(int a, int b, int c);
};
int Cls9::vslot5(int a, int b, int c)
{
    if (f2c == 0)
        return 0;
    if (!(f30 & 2))
        return 0;
    if (fe8 != 0)
        f2c->n(fe8, a, b, -1, 1, 0);
    else
        f2c->m(a, b, -1, 2, 2);
    if (fe4 != 0)
        fe4->m(a, fdc + b, -1, 2, 2);
    lom_cst(8, &(f18),  (b));
    lom_cst(8, &(f14),  (a));
    fe0 = fdc + b;
    return 1;
}

__asm__(".weak_definition __ZTV4Cls9");
