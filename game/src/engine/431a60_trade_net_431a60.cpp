extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/types/script_value.h"
#include "../../include/lom/types/script.h"
#include "../../include/lom/types/res_mgr.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/turn_event.h"
struct E1St {
    int a0, a1, a2, a3, a4, a5, kind, a7, a8, a9;
    int rest[21];
    int f431310() __asm__("__ZN4E1Fb11trade_applyEv");
    int f4348c0(int a, int b) __asm__("__ZN9G2aBarter7f4348c0Eii");
};
struct E1Sb {
    void f51f4f0(int k) __asm__("__ZN4D2Fd13ev_dir_51f4f0Ei");
    void f51fe70(TurnCmd *q) __asm__("__ZN4D2Fc14ev_post_51fe70EP5D2Cmd");
};
struct __attribute__((aligned(8))) E1Pl {
    char p0[0x15a8];
    char lom_gap_0[328]; int id;
    char p15ac[0x15d8 - 0x15ac];
    unsigned fl;
    int f15dc;
    char p15e0[0x1c64 - 0x15e0];
    char lom_gap_1[412]; E1Sb sb;
    char p1c65[0x1d84 - 0x1c65];
    int f4bb560() __asm__("__ZN4G8Tn7f4bb560Ev");
    void f4bcb40(E1St *s) __asm__("__ZN4G8Tn7f4bcb40EPv");
    void f4bc9c0(TurnEv *x) __asm__("__ZN5G8TnN18tn_add_node_4bc9c0EP4G8Nd");
    void f4bcb90(int v) __asm__("__ZN4G8Tn7f4bcb90Ei");
char lom_gap_2[88]; };
struct E1Nt {
    int f4b7dd0() __asm__("__ZN3G8N7f4b7dd0Ev");
};
struct __attribute__((aligned(8))) E1Gm {
    char p0[0x5004];
    char lom_gap_0[11656]; int f5004;
    char p5008[0x5068 - 0x5008];
    char lom_gap_1[16]; E1Pl pl[16];
    int *f485080(int id, int k) __asm__("__ZN9GameState11lookup_armyEii");
    void f4869d0(int v) __asm__("__ZN6G5GsAE20net_pop_unit2_4869d0Ei");
    int trade_net(E1St *p);
};
extern E1St g_584cd4;
extern ResMgr g_584ae8;
extern GameScript *g_5a7b78;
extern unsigned g_5a7c3c;
extern int g_5a7c40;
extern int g_5a7d8c;
extern int g_5a7d90[];
extern E1Nt *g_5d1e84;
#define E1OWN (*(int *)((char *)g_5a7d90 + g_5a7d8c * 0x400))
#define E1PL(k) (((k) < 0 || (k) >= 16) ? (E1Pl *)0 : &pl[k])
int E1Gm::trade_net(E1St *p)
{
    TurnCmd q;
    E1Pl *c;
    E1Pl *a;
    E1Pl *b;
    int own;
    own = E1OWN;
    a = E1PL(p->a4);
    b = E1PL(p->a5);
    c = E1PL(g_584cd4.a2);
    int *u1 = f485080(p->a0, 0x2f);
    int *u2 = f485080(p->a1, 0x2f);
    if (b == 0 || c == 0 || a == 0 || u1 == 0 || u2 == 0) {
        g_584cd4.kind = 7;
        g_5a7b78->exec_value(g_5a7c3c, LOM_GPAY(g_5a7c40));
        return 0;
    }
    if (p->kind == 5)
        q.f00 = 0xf;
    else
        q.f00 = (p->kind != 2 ? -3 : 0) + 0x10;
    int me = b->f15dc == (g_5d1e84 == 0 ? 1 : g_5d1e84->f4b7dd0());
    TurnEv x1;
    TurnEv x2;
    x1.f00 = 2;
    x1.f04 = b->id;
    x1.f0c = f5004;
    x1.f10 = f5004;
    x1.f1c = 1;
    x2 = x1;
    x2.f04 = a->id;
    switch (p->kind) {
    case 1:
        p->a9 = p->a9 + 1;
        if (me) {
            g_584cd4 = *p;
            if ((b->fl & 2) == 0) {
                if (own != p->a5)
                    g_584ae8.sel_player(p->a5, 1);
            } else {
                b->sb.f51f4f0(p->kind);
            }
        }
        g_5a7b78->exec_value(g_5a7c3c, LOM_GPAY(g_5a7c40));
        break;
    case 2:
    case 3:
        if ((b->fl & 2) != 0)
            b->sb.f51f4f0(p->kind);
        g_584cd4 = *p;
        g_5a7b78->exec_value(g_5a7c3c, LOM_GPAY(g_5a7c40));
        break;
    case 4: {
        int r1 = p->f4348c0(a->id, 0);
        int r2 = p->f4348c0(b->id, 0);
        if (me) {
            if ((b->fl & 2) == 0) {
                if (own != p->a5)
                    g_584ae8.sel_player(p->a5, 1);
            } else {
                b->sb.f51f4f0(p->kind);
            }
        }
        g_584cd4 = *p;
        g_5a7b78->exec_value(g_5a7c3c, LOM_GPAY(g_5a7c40));
        E1St saved = g_584cd4;
        E1Pl *pp = &pl[0];
        for (int i = 0; i < 16; i++, pp++) {
            if (i != 0xf && (pp->fl & 1) != 0)
                pp->f4bcb40(p);
        }
        int r = g_584cd4.f431310();
        q.f2c = 1;
        pp = &pl[0];
        for (int n = 16; n != 0; n--, pp++) {
            if ((pp->fl & 2) != 0 && pp->f4bb560() != 0)
                pp->sb.f51fe70(&q);
        }
        if ((c->fl & 2) == 0 && c->id != E1OWN)
            g_584ae8.sel_player(g_584cd4.a2, 1);
        if (r == 0) {
            g_584cd4 = saved;
            return 0;
        }
        x1.f14 = r1 - r2;
        x2.f14 = r2 - r1;
        x1.f18 = r2 + r1;
        g_584cd4.kind = 7;
        if (r2 < r1) {
            x1.f08 = 0;
            x2.f08 = 1;
        } else if (r1 < r2) {
            x1.f08 = 1;
            x2.f08 = 0;
        } else {
            x1.f08 = 2;
            x2.f08 = 2;
        }
        x2.f18 = x1.f18;
        a->f4bc9c0(&x1);
        b->f4bc9c0(&x2);
        f4869d0(a->id);
        f4869d0(b->id);
        break;
    }
    case 5: {
        if (me) {
            if ((b->fl & 2) == 0) {
                if (own != p->a5)
                    g_584ae8.sel_player(p->a5, 1);
            } else {
                b->sb.f51f4f0(p->kind);
            }
        }
        g_584cd4 = *p;
        g_5a7b78->exec_value(g_5a7c3c, LOM_GPAY(g_5a7c40));
        if ((c->fl & 2) == 0 && c->id != E1OWN)
            g_584ae8.sel_player(g_584cd4.a2, 1);
        q.f30 = 1;
        E1Pl *pp = &pl[0];
        for (int i = 0; i < 16; i++, pp++) {
            if (i != 0xf && (pp->fl & 1) != 0 && (pp->fl & 2) != 0 && pp->f4bb560() != 0)
                pp->sb.f51fe70(&q);
        }
        x1.f08 = 2;
        x2.f08 = 2;
        g_584cd4.kind = 7;
        x1.f14 = 0;
        x1.f18 = 0;
        x2.f14 = 0;
        x2.f18 = 0;
        a->f4bc9c0(&x1);
        b->f4bc9c0(&x2);
        a->f4bcb90(b->id);
        b->f4bcb90(a->id);
        break;
    }
    case 6:
        if ((b->fl & 2) != 0)
            b->sb.f51f4f0(p->kind);
        g_584cd4 = *p;
        g_5a7b78->exec_value(g_5a7c3c, LOM_GPAY(g_5a7c40));
        g_584cd4.kind = 7;
        break;
    case 7:
        x1.f14 = 0;
        x1.f18 = 0;
        x2.f14 = 0;
        x2.f18 = 0;
        x1.f08 = 2;
        x2.f08 = 2;
        a->f4bc9c0(&x1);
        b->f4bc9c0(&x2);
        a->f4bcb90(b->id);
        b->f4bcb90(a->id);
        break;
    default:
        return 0;
    }
    return 1;
}
