#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,12,16,412};
static const int lom_cs0[] = {0,4,8,12};
#include "../../include/lom/game/map/terrain.h"
struct __attribute__((aligned(8))) D2Qe {
    char p[0x1c];
    char lom_gap_0[28]; int f1c;
    int f4517e0() __asm__("__ZN7T4517e014city_tu_4517e0Ev");
};
struct __attribute__((aligned(8))) D2Q2 {
    char p00[0x68];
    char lom_gap_0[60]; int f68;
    G9Tm *f4c6fb0() __asm__("__ZN4G9Ob7f4c6fb0Ev");
    void slot_scan_51cb30(G9Ob *p, G9Ob *o, int *a, int *b, int *c);
};
void D2Q2::slot_scan_51cb30(G9Ob *p, G9Ob *o, int *a, int *b, int *c)
{
    int x = (f68 >= 0 && f68 < 16) ? p->a5[((lom_cm(lom_cv0, lom_cs0, 4, 344 + lom_ix(f68) * 4) - 352) / 4)] : 0;
    *a = 0;
    *b = 0;
    *c = 0;
    if (x == 0)
        return;
    D2Qe *e = (D2Qe *)p->f4c54b0(f68, 0);
    while (e != 0) {
        if (p->f4c70f0(o->i14, 0x100000))
            ++*c;
        int k = e->f4517e0();
        if (k != -1) {
            short *ep = p->f4c70f0(o->i14, 0x80000);
            while (ep != 0) {
                int s = *ep;
                G9Tm *tm = f4c6fb0();
                if (!tm->f1b8)
                    tm->f4c6660();
                int same;
                if (k >= 0 && s >= 0 && k < tm->ac && s < tm->ac)
                    same = *(short *)(tm->a0 + 4 + k * 6) == *(short *)(tm->a0 + 4 + s * 6);
                else
                    same = 0;
                if (same) {
                    ++*b;
                    break;
                }
                ep = p->f4c7150(ep, 0x80000);
            }
        }
        short *ep = p->f4c70f0(o->i14, 0x40000);
        while (ep != 0) {
            int s = *ep;
            int t = e->f1c;
            G9Tm *tm = f4c6fb0();
            if (!tm->f1b8)
                tm->f4c6660();
            int same;
            if (t >= 0 && s >= 0 && t < tm->ac && s < tm->ac)
                same = *(short *)(tm->a0 + 2 + t * 6) == *(short *)(tm->a0 + 2 + s * 6);
            else
                same = 0;
            if (same) {
                ++*a;
                break;
            }
            ep = p->f4c7150(ep, 0x40000);
        }
        e = (D2Qe *)p->f4c54b0(f68, (G8Ent *)e);
    }
}
