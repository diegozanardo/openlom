#include "../../include/lom/unit.h"
#include "../frozen/ae3b19252f4e64ac.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#define D4OX(t) LOM_WOX(t)
#define D4OY(t) LOM_WOY(t)
#define D4KIDS(t) LOM_WKIDS(t)
#define D4N(t) LOM_WN(t)
#define D4FL(t) LOM_WFL(t)
#define D4NEXT(t) ((D4Win *)LOM_WPAR(t))
#define D4ETAG(e) LOM_UR_TAG(e, 0)
#define D4EPTR(e) ((int *)LOM_UR_VAL(e, 0))
#define D4ECNT(e) (((ScriptArray *)LOM_UR_VAL(e, 0))->count)
#else
#define D4OX(t) ((t)->ox)
#define D4OY(t) ((t)->oy)
#define D4KIDS(t) ((t)->kids)
#define D4N(t) ((t)->nkids)
#define D4FL(t) ((t)->fl4)
#define D4NEXT(t) ((t)->next)
#define D4ETAG(e) ((e)->fl)
#define D4EPTR(e) ((e)->ptr)
#define D4ECNT(e) (D4EPTR(e)[1])
#endif
struct D4WSurf { char *data; int w4; char lom_gap_0[4]; int  w8; char lom_gap_1[4]; int  stride; char lom_gap_2[4]; int w10; char lom_gap_3[4]; unsigned char fl; };
struct D4WPix { D4WSurf *s; int x0, y0, w, h; };
struct D4WEnt { int p[4]; unsigned fl; int *ptr; };
struct D4WUn { void f4d09a0(unsigned a, int *b, int c) __asm__("__ZN10GameScript12exec_checkedEj9lom_svpayi"); };
struct __attribute__((aligned(8))) D4WImp { int p[12]; char lom_gap_0[8]; int f30; int  f34; void f473990() __asm__("__ZN5G4CUi7f473990Ev"); };
struct D4Win {
    D4Win *next; unsigned fl4; char p8[0x3c - 8]; int ox, oy; char p44[0x4c - 0x44]; char *kids; int nkids;
    void f48dc80(int a, unsigned b, int c) __asm__("__ZN5G5Win7f48dc80Eiji");
    unsigned f48e300(unsigned a, int b, int c, int d) __asm__("__ZN5G5Win7f48e300Ejiii");
    void f48e470(int a, unsigned b, int c) __asm__("__ZN5E2Win9win_eventEiji");
    void f48dfc0(int a) __asm__("__ZN5G5Win7f48dfc0Ei");
    D4WPix *f48ee40() __asm__("__ZN4G5Ui7f48ee40Ev");
#ifdef __LP64__
    lom_iptr f48d810(int i) __asm__("__ZN4G5Ui7f48d810Ei");
#else
    D4WEnt *f48d810(int i);
#endif
    int win_mouse_48dd30(int a, unsigned x, int y);
};
extern int g_5a79bc, g_5a79c0, g_5d20a0, g_5aa080;
extern char *g_5aa088;
extern D4Win *g_583610;
extern D4WUn *g_5a7b78;
extern D4WImp g_5a9e04;
int D4Win::win_mouse_48dd30(int a, unsigned x, int y)
{
    int ne = a != 0x200;
    {
        g_5a79bc = -1;
        g_5a79c0 = -1;
        this->f48dc80(a, x, y);
        for (int i = D4N(this) - 1; i >= 0; i--) {
            if (((D4Win *)(D4KIDS(this) + i * LOM_URSZ))->f48e300(x, y, D4OX(this), D4OY(this))) {
                int k = 0;
                if (g_5aa080 > 0) {
                    char *p = g_5aa088;
                    while (p != (char *)this) {
                        k++;
                        p += (224);
                        if (k >= g_5aa080) break;
                    }
                }
                g_5a79bc = k + 0x11000000;
                g_5a79c0 = i;
                if (g_5a9e04.f30 != i || g_5a9e04.f34 != g_5a79bc) {
                    g_5a9e04.f473990();
                    if (g_5a7b78 != 0 && g_5a79c0 != -1) {
                        D4WEnt *e = (D4WEnt *)this->f48d810(g_5a79c0);
                        if ((char)D4ETAG(e) == 6 && (D4ETAG(e) & 0x100) == 0 && D4ECNT(e) > 0)
                            g_5a7b78->f4d09a0(D4ETAG(e), D4EPTR(e), 0);
                    }
                    g_5a9e04.f30 = g_5a79c0;
                    g_5a9e04.f34 = g_5a79bc;
                }
                int off = i * LOM_URSZ;
                if (g_583610 != (D4Win *)(D4KIDS(this) + off) && ne) {
                    if (g_583610) g_583610->f48dfc0(0);
                    g_583610 = (D4Win *)(D4KIDS(this) + off);
                    g_583610->f48dfc0(1);
                }
                ((D4Win *)(D4KIDS(this) + off))->f48e470(a, x, y);
                return 1;
            }
        }
        if (g_5d20a0) g_5d20a0 = 0;
        D4WPix *pp = this->f48ee40();
        if (pp) {
            int dy = y - D4OY(this);
            int dx = x - D4OX(this);
            D4WSurf *s = pp->s;
            int v;
            if (s->fl & 4) {
                if (dx < 0 || dy < 0 || dx >= pp->w || dy >= pp->h) v = -1;
                else v = *(unsigned short *)(s->data + ((pp->y0 + dy) * (s->stride >> 1) + pp->x0 + dx) * 2);
            } else {
                if (dx < 0 || dy < 0 || dx >= pp->w || dy >= pp->h) v = -1;
                else v = *(unsigned char *)(s->data + (pp->y0 + dy) * s->stride + pp->x0 + dx);
            }
            if (v > 0) return 1;
        }
        if ((D4FL(this) & 4) == 0) return 1;
        if (!D4NEXT(this)) return 0;
        return D4NEXT(this)->win_mouse_48dd30(a, x, y);
    }
}
