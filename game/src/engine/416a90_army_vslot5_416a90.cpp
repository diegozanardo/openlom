#define LOM_BIND_0 __asm__("__ZN4Self16army_dtor_419cd0Ej")
#define LOM_BIND_1 __asm__("__ZN5ArmyC6vslot1Eii")
#define LOM_BIND_2 __asm__("__ZN5ArmyC6vslot2Eii")
#define LOM_BIND_3 __asm__("__ZN5ArmyC6vslot3EPi")
#define LOM_BIND_4 __asm__("__ZN7Holder66vslot4Elii")
#define LOM_BIND_6 __asm__("__ZN5ArmyC6vslot6Ei")
#define LOM_BIND_7 __asm__("__ZN5ArmyC6vslot7Ev")
#define LOM_BIND_8 __asm__("__ZN5ArmyC6vslot8EPv")
#define LOM_BIND_9 __asm__("__ZN5ArmyC6vslot9EPv")
#define LOM_BIND_10 __asm__("__ZN5ArmyC7vslot10El")
#define LOM_BIND_11 __asm__("__ZN5ArmyC7vslot11Ev")
#define LOM_BIND_12 __asm__("__ZN5ArmyC7vslot13Ei")
#define LOM_BIND_13 __asm__("__ZN5ArmyC7vslot14Ev")
#define LOM_BIND_14 __asm__("__ZN5ArmyC7vslot15Ev")
#define LOM_BIND_15 __asm__("__ZN5ArmyC7vslot16EPi")
#define LOM_BIND_16 __asm__("__ZN5ArmyC7vslot17EP2Dc")
#define LOM_BIND_17 __asm__("__ZN5ArmyC7vslot18EPi")
#define LOM_BIND_18 __asm__("__ZN5ArmyC7vslot19Ev")
#include "../../include/lom/unit.h"
 
 
 
 
#include "../frozen/36e180bb0b6bfc5b.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/types/c_g6imp.h"
#include "../../include/lom/types/c_g8ent.h"
#ifdef __LP64__
#define SurfArg void *
#else
#define SurfArg int
#endif
extern char g_5af194[];
#ifdef __LP64__
extern "C" void lom_log(int, const char *, ...);
extern "C" char *getenv(const char *);
static int lom_a5_n, lom_a5_on = -1, lom_a5[8];
#define LOM_A5(i) lom_a5[i]++
#else
#define LOM_A5(i)
#endif
struct B10bPt {
    int x, y;
};
struct __attribute__((aligned(8))) B10bSp {
    char p00[0x14];
    char lom_gap_0[20]; unsigned flags;
};
struct B10bHd {
    B10bSp *spr;
    int p04, p08;
    int w;
    int h;
};
struct __attribute__((aligned(8))) B10bLk {
#if 0
    long ok;
    int p04;
    int mode;
    char p0c[0x30 - 0x10];
#else
    int ok;
    char lom_gap_0[4]; int p04;
    char lom_gap_1[4]; int mode;
    char lom_gap_2[4]; char p0c[0x20 - 0xc];
#endif
    B10bLk *f4950c0(SurfArg surf) __asm__("__ZN4G6PlC1EP5G6Dds");
    void f495590() __asm__("__ZN4G6Pl7f495590Ev");
    void f496880(B10bHd *h, int x, int y, int z, int k) __asm__("__ZN5D4Pl620pl_blit_shade_496880EP4D4Spiihh");
    void f496340(B10bHd *h, int x, int y, int z) __asm__("__ZN5D4Pl218pl_blit_key_496340EP4D4Spiih");
    B10bLk(SurfArg surf) { f4950c0(surf); }
    ~B10bLk();
char lom_gap_3[20]; };
extern int g_583648;
inline B10bLk::~B10bLk()
{
    g_583648 -= 0x20;
    f495590();
}
struct __attribute__((aligned(8))) B10bSo {
    char p00[0x10];
    char lom_gap_0[16]; int f10;
    void f430730(B10bLk *lk, int x, int y) __asm__("__ZN5E1Bar8bar_drawEP4E1Sfii");
    void f430500(int x, int y, int k) __asm__("__ZN7A43050018army_helper_430500Eiii");
};
struct B10bFt : G6Imp {
};
struct B10bFm {
    B10bFt *f491c20(int id) __asm__("__ZN8G6ImpArr7f491c20Ei");
};
struct B10bPlr {
    void f42d800(int v) __asm__("__ZN4Self18army_helper_42d800Ei");
    void f42d9f0(int a, int x, int y, int b);
    void f42d910(int a, int x, int y, int b);
    B10bSo *f4bc410() __asm__("__ZN4H4bc18army_helper_4bc410Ev");
    B10bSo *f4bc430() __asm__("__ZN7A4bc43018army_helper_4bc430Ev");
};
#ifdef __LP64__
struct O;
struct __attribute__((aligned(8))) Self {
    void army_helper_42d9f0(O *, int, int, int);
    void army_helper_42d910(O *, int, int, int);
char lom_gap_0[8]; };
#define B10B_SHADE(p, x, y, b) ((Self *)(p))->army_helper_42d9f0(PF(this, O *, 0x2c), x, y, b)
#define B10B_SPRITE(p, x, y, b) ((Self *)(p))->army_helper_42d910(PF(this, O *, 0x2c), x, y, b)
#else
#define B10B_SHADE(p, x, y, b) (p)->f42d9f0(PF(this, int, 0x2c), x, y, b)
#define B10B_SPRITE(p, x, y, b) (p)->f42d910(PF(this, int, 0x2c), x, y, b)
#endif
struct B10bMa {
    void f4b09d0(int *x, int *y) __asm__("__ZN7T4b09d018army_helper_4b09d0EPiS0_");
    void f4b0560(int x, int y, int a, int b) __asm__("__ZN7T4b056018army_helper_4b0560Eiiii");
    void f4b05b0(int x, int y, int a, int b) __asm__("__ZN7T4b05b018army_helper_4b05b0Eiiii");
};
struct B10bMo {
    void f49cd80(int x, int y, int a, int b, int c) __asm__("__ZN4E2Ip15imp_draw_49cd80Ejjiii");
};
struct B10bSq {
    void f5260a0(B10bPt *p) __asm__("__lom_abi_b4a6412e8a");
    void f5260e0(B10bPt *p) __asm__("__lom_abi_0f6362ef69");
};
struct B10bRs {
    void f500650(Rect4 rc) __asm__("__lom_abi_9092bb7100");
};
extern unsigned g_555870;
extern B10bHd *g_5787d8;
extern int g_5787e0, g_5787e4;
extern B10bHd *g_5787e8;
extern int g_5787f0, g_5787f4;
extern B10bHd *g_5787f8;
extern B10bHd *g_5787fc;
extern SurfArg g_585170;
extern int g_5844d0, g_5844d4;
extern char g_55d6f0;
extern B10bFm g_5a7b50;
struct B10bDr : ArmyA {
    int show(int sh);
};
struct ArmyC : B10bDr {
    virtual int vslot5(int x, int y, int z);
};
inline int B10bDr::show(int sh)
{
    unsigned v = g_555870 & (0xf << sh);
    if (v == 0)
        return 0;
    if (v != (unsigned)(0xf << sh)) {
        if ((g_555870 & (1 << sh)) && !(flags & 0x20))
            return 0;
        if ((g_555870 & (2 << sh)) && (flags & 0x20))
            return 0;
        if ((g_555870 & (4 << sh)) && !((ArmyUnit *)this)->army_is_current_416a70())
            return 0;
        if ((g_555870 & (8 << sh)) && ((ArmyUnit *)this)->army_is_current_416a70())
            return 0;
    }
    return 1;
}
static inline int b10b_dir(B10bSp *s)
{
    return (s->flags & 0x10) ? 1 : -1;
}
static inline void b10b_blit(B10bLk &lk, B10bHd *h, int x, int y)
{
    if (h->spr) {
        int k = b10b_dir(h->spr);
        if (k >= 0)
            lk.f496880(h, x, y, 0, k);
        else
            lk.f496340(h, x, y, 0);
    }
}
static inline void b10b_dirty(int l, int t, int r, int b)
{
    Rect4 rc;
    rc.a = l;
    rc.b = t;
    rc.c = r;
    rc.d = b;
    ((B10bRs *)&g_584ae8)->f500650(rc);
}
int ArmyC::vslot5(int x, int y, int z)
{
#ifdef __LP64__
    if (lom_a5_on < 0) lom_a5_on = getenv("LOM_TRACE_LOC") != 0;
    if (lom_a5_on && ++lom_a5_n % 100 == 1) lom_log(1, "trace_a5 n=%d x=%d y=%d z=%d flags=%x fl_ret=%d b0=%d eo=%d past_f4f68b0=%d lk_try=%d lk_ok=%d", lom_a5_n, x, y, z, flags, lom_a5[0], lom_a5[1], lom_a5[2], lom_a5[3], lom_a5[4], lom_a5[5]);
#endif
    if (flags & 0x14000400) {
        LOM_A5(0);
        lom_cst(8, &(PF(this, int, 40)),  (1000));
        return 0;
    }
    int b = ((ArmyUnit *)this)->f420490();
    if (b == 0) {
        LOM_A5(1);
        lom_cst(8, &(PF(this, int, 40)),  (1000));
        if (flags & 0x200)
            ((ArmyUnit *)this)->army_tu_4166d0(x, y);
        return 0;
    }
    if (((ArmyUnit *)this)->f4c1cf0()) {
        G8Ent *o = (G8Ent *)g_state.find(PF(this, int, 2368), 0);
        if (o && o->f4c1d30())
            return 0;
    }
    int ey = PF(this, int, 2328) + y;
    ((B10bMa *)((char *)this + (2224)))->f4b09d0(&x, &y);
    lom_cst(8, &(PF(this, int, 48)),  (y));
    lom_cst(8, &(PF(this, int, 40)),  (x));
    PF(this, int, 2332) = ey;
    B10bPlr *pl = (owner >= 0 && owner < 16) ? (B10bPlr *)((char *)g_5af194 + ((lom_ix(owner * 0x1d84) - 0) / 7556 * 8384 + 0)) : 0;
    if (show(12) && pl && ((ArmyUnit *)this)->army_player_420580())
        pl->f42d800(id + g_5af134);
    int saved = PF(this, int, 112);
    if (((ArmyUnit *)this)->army_player_420580() && show(16) && PF(this, int, 112) < 0)
        lom_cst(8, &(PF(this, int, 112)),  ((lom_cld(8, &PF(pl, int, 72)))));
    if (~flags & 0x100) {
        ((Self *)((B10bPlr *)((char *)this + (2248))))->army_helper_42d9f0(PF(this, O *, 88), x, y, b);
        if (PF(this, B10bMo *, 2320))
            PF(this, B10bMo *, 2320)->f49cd80(x, ey, -1, 1, b);
        ((B10bMa *)((char *)this + ( 2224 )))->f4b0560(x, y, PF(this, int, 112), b);
        if (show(12) && pl && ((ArmyUnit *)this)->army_player_420580())
            ((Self *)(pl))->army_helper_42d9f0(PF(this, O *, 88), x, y, b);
    }
    if (g_5a7d90[g_5a7d8c].f2e8 != 6 || (flags & 0x20))
        ((ArmyUnit *)this)->army_tu_4166d0(x, y);
    ((ArmyUnit *)this)->fn_4f68b0(x, y, b, PF(this, void *, 2336));
    LOM_A5(3);
    if (~flags & 0x100) {
        ((B10bMa *)((char *)this + ( 2224 )))->f4b05b0(x, y, PF(this, int, 112), b);
        ((Self *)((B10bPlr *)((char *)this + (2248))))->army_helper_42d910(PF(this, O *, 88), x, y, b);
        if (show(12) && pl && ((ArmyUnit *)this)->army_player_420580())
            ((Self *)(pl))->army_helper_42d910(PF(this, O *, 88), x, y, b);
    }
    lom_cst(8, &(PF(this, int, 112)),  (saved));
    if (~flags & 0x100) {
        int cur = g_5a7d90[g_5a7d8c].f0;
        if (((ArmyUnit *)this)->army_player_420580()) {
            B10bSo *s;
            Rect4 rc;
            B10bPt &pt = *(B10bPt *)&rc;
            if (show(0)) {
                s = pl->f4bc410();
                ((B10bSq *)&slots[this->cur])->f5260a0(&pt);
            } else if (show(4)) {
                s = pl->f4bc430();
                ((B10bSq *)&slots[this->cur])->f5260e0(&pt);
            } else
                s = 0;
            if (s == 0 && !((flags & 2) && g_5787d8) && !((flags & 0x80) && g_5787e8) &&
                !((flags & 0x20000000) && g_5787f8))
                return 1;
            B10bLk lk(g_585170);
            LOM_A5(4);
            if (lk.ok) {
                LOM_A5(5);
                lk.mode = 0x180;
                if (s) {
                    s->f10 = ((ArmyUnit *)this)->army_tu_4219a0();
                    s->f430730(&lk, pt.x + x, pt.y + y);
                    s->f430500(pt.x + x, pt.y + y, 1);
                    if (PF(this, signed char, 2412) >= 0 && owner == g_5a7d90[g_5a7d8c].f0) {
                        B10bFt *ft = g_5a7b50.f491c20(PF(pl, int, 160));
                        if (ft) {
                            signed char c = PF(this, signed char, 2412);
                            g_55d6f0 = (c >= 0 && c <= 9) ? c + '0' : ' ';
                            int tx = g_5844d0 + pt.x + x;
                            int ty = g_5844d4 + pt.y + y;
                            if (ft->f491910(&rc, tx, ty)) {
                                ft->f4935c0(&lk, tx, ty, -1, 1);
                                ((B10bRs *)&g_584ae8)->f500650(rc);
                            }
                        }
                    }
                }
                if ((flags & 2) && g_5787d8) {
                    b10b_blit(lk, g_5787d8, g_5787e0 + x, g_5787e4 + y);
                    int l = x + g_5787e0, t = y + g_5787e4;
                    b10b_dirty(l, t, g_5787d8->w + l - 1, g_5787d8->h + t - 1);
                }
                if ((flags & 0x80) && g_5787e8) {
                    b10b_blit(lk, g_5787e8, g_5787f0 + x, g_5787f4 + y);
                    int l = x + g_5787f0, t = y + g_5787f4;
                    b10b_dirty(l, t, g_5787e8->w + l - 1, g_5787e8->h + t - 1);
                }
                if ((flags & 0x20000000) && g_5787f8) {
                    int opp = owner == g_5aa7d4 ? g_5aadb0 : g_5aa7d4;
                    if (owner == cur && !(PF(this, int, 2400) & (1 << opp))) {
                        int hw = g_5787f8->w / 2;
                        int hh = g_5787f8->h / 2 + 50;
                        b10b_blit(lk, g_5787f8, x - hw, y - hh);
                        int l = x - hw, t = y - hh;
                        b10b_dirty(l, t, g_5787f8->w + l - 1, g_5787f8->h + t - 1);
                    }
                }
                if ((flags & 0x40000000) && g_5787fc) {
                    int w = g_5787f8->w;
                    int hh = g_5787f8->h / 2 + 50;
                    b10b_blit(lk, g_5787fc, x - w - 8, y - hh);
                    int l = x - w - 8, t = y - hh;
                    b10b_dirty(l, t, g_5787fc->w + l - 1, g_5787fc->h + t - 1);
                }
            }
            return 1;
        }
        if ((flags & 0x20000000) && g_5787f8) {
            B10bLk lk(g_585170);
            if (lk.ok) {
                lk.mode = 0x180;
                int bit = 1 << cur;
                int m = bit ^ 0xffff;
                int vis = 0;
                if ((owner == cur && (PF(this, int, 2400) & m) != m) || (owner != cur && !(PF(this, int, 2400) & bit)))
                    vis = 1;
                if (vis) {
                    int hw = g_5787f8->w / 2;
                    int hh = g_5787f8->h / 2 + 25;
                    b10b_blit(lk, g_5787f8, x - hw, y - hh);
                    int l = x - hw, t = y - hh;
                    b10b_dirty(l, t, g_5787f8->w + l - 1, g_5787f8->h + t - 1);
                }
            }
        }
        if ((flags & 0x40000000) && g_5787fc) {
            B10bLk lk(g_585170);
            if (lk.ok) {
                lk.mode = 0x180;
                int w = g_5787f8->w;
                int hh = g_5787f8->h / 2 + 25;
                b10b_blit(lk, g_5787fc, x - w - 8, y - hh);
                int l = x - w - 8, t = y - hh;
                b10b_dirty(l, t, g_5787fc->w + l - 1, g_5787fc->h + t - 1);
            }
        }
    }
    return 1;
}

__asm__(".weak_definition __ZTV5ArmyC");
