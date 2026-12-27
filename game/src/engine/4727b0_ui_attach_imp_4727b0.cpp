#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#include "../../include/lom/lp64.h"
extern char g_5aa698[];
extern char *g_557fd0[];
#ifdef __LP64__
#define SurfArg void *
#define SurfSlot (g_585170 != 0)
#else
#define SurfArg int
#define SurfSlot g_585170
#endif
extern SurfArg g_585170;
void *__cdecl d1_49f120(unsigned n) __asm__("__Z16imp_alloc_49f120v");
struct D1Ho : G6Ho {
    int f49b450(unsigned char *p, int *q) __asm__("__ZN4E2Sn7sn_loadEPhPi");
};
struct D1ImpArr : G6ImpArr {
    int f4923e0(lom_iptr a, void *b) __asm__("__ZN8G6ImpArr7f4923e0Ell");
    void *f492850(int i) __asm__("__ZN8G6ImpArr7f492850Ei");
};
struct D1SwN : G6Sw {
    D1SwN(G6Ho *h) __asm__("__ZN4G6SwC1EP4G6Ho");
    static void *operator new(__SIZE_TYPE__ n) { return d1_49f120(n); }
    static void operator delete(void *p) __asm__("__Z9g7_49f130P5G7Imp");
 virtual void scalar_dtor_slot(unsigned lom_fl) override { this->~D1SwN(); if (lom_fl & 1) lom_free_this(this); } };
struct D1Ui {
    char p00[0x70];
    int f70[0x20 / 4];
    int f472740(unsigned a) __asm__("__ZN5G4CUi7f472740Ej");
    int ui_attach_imp_4727b0(unsigned char *name);
};
#ifdef __LP64__
extern "C" void lom_pl_ctor_dds(void *pl, void *dds) __asm__("__ZN4G6PlC1EP5G6Dds");
extern "C" void lom_screen_lock(void *pl) { lom_pl_ctor_dds(pl, g_585170); }
#endif
int D1Ui::ui_attach_imp_4727b0(unsigned char *name)
{
    int ok = 0;
    if (PF(this, int, 544) < 0) {
        G6Ls ls(g_557fd0);
        PF(this, int, 544) = ((D1ImpArr *)&g_5a7b50)->f4923e0(LOM_P2I(name), &ls);
    }
    D1Ho *ho = (D1Ho *)((D1ImpArr *)&g_5a7b50)->f492850(PF(this, int, 544));
    if (ho != 0 && ho->f49b450(name, 0) != 0) {
        G6Sw *s = PF(this, G6Sw *, 536);
        if (s == 0) {
            s = new D1SwN(ho);
            PF(this, G6Sw *, 536) = s;
        } else {
            s->f49c9d0(ho);
        }
        if (s != 0) {
            G6Pl *q = (G6Pl *)((char *)this + (344));
            q->f495590();
            *(int *)((char *)q + (64)) = 0;
            q = (G6Pl *)((char *)this + (432));
            q->f495590();
            *(int *)((char *)q + (64)) = 0;
            q = (G6Pl *)((char *)this + (584));
            for (int i = 4; i != 0; i--) {
                q->f495590();
                *(int *)((char *)q + (64)) = 0;
                q = (G6Pl *)((char *)q + (88));
            }
            q = (G6Pl *)((char *)this + (176));
            q->f495590();
            *(int *)((char *)q + (64)) = 0;
            PF(this, int, 412) = SurfSlot;
            PF(this, int, 500) = SurfSlot;
            PF(this, int, 244) = SurfSlot;
            *(int *)((char *)&g_5aa12c + ( 2084 )) = SurfSlot;
#ifdef __LP64__
            int *p = (int *)((char *)&g_5aa12c + (776));
            for (int k = 4; k != 0; k--) {
                p[1] = SurfSlot;
                p[( 41 )] = SurfSlot;
                p += (82);
            }
#else
            int *p = (int *)((char *)&g_5aa12c + 0x24c);
            do {
                p[-0x18] = SurfSlot;
                p[0] = SurfSlot;
                p += 0x32;
            } while (LOM_P2I(p) < LOM_P2I(&g_5aa698));
#endif
            int *r = (int *)((char *)this + (652));
            for (int j = 4; j != 0; j--) {
                *r = SurfSlot;
                r += (22);
            }
            f472740(PF(this, unsigned, 332));
            ok = 1;
        }
    }
    return ok;
}
