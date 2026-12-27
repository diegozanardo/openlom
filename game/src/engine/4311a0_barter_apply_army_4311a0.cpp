#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/barter.h"
struct __attribute__((aligned(8))) G2aArmyX {
    char p00[0x28];
    char lom_gap_0[40]; int f28;
    char lom_gap_1[4]; int f2c;
    char lom_gap_2[4]; int f30;
    char lom_gap_3[4]; char p34[0x48 - 0x34];
    char lom_gap_4[20]; int owner;
    char lom_gap_5[4]; char p4c[0x5b0 - 0x4c];
    char lom_gap_6[836]; int f5b0; char lom_gap_7[4]; int  f5b4; int  f5b8;
    void f410af0(int m) __asm__("__ZN1S1fEj$f0ece2e6");
    void f4176d0(int a) __asm__("__ZN7A4176d014army_tu_4176d0Ei");
    int f4c1c90(int m) __asm__("__ZN5G8Ent7f4c1c90Ej");
    void f4245a0() __asm__("__ZN8G1CArmyC7f4245a0Ev");
    void f424990(int m, int o) __asm__("__ZN8G1CArmyC7f424990Eji");
};
struct G2aArmyList {
    G2aArmyX *f4fbed0(G2aArmyX *a) __asm__("__ZN5G10Ls15lst_find_4fbed0EP5G10Fe");
};
extern G2aArmyList g_5ae974;
void G2aBarter::f4311a0()
{
    for (G2aArmyX *a = g_5ae974.f4fbed0(0); a; a = g_5ae974.f4fbed0(a)) {
        G2aBItem *items;
        int other;
        if (a->owner == f8) {
            items = &it[7];
            other = fc;
        } else if (a->owner == fc) {
            items = &it[0];
            other = f8;
        } else
            items = 0;
        if (items) {
            int mask = 0;
            for (int i = 0; i < 7; i++) {
                G2aBItem *m = &items[i];
                switch (m->t) {
                case 5:
                    m->f432be0();
                    if (a->f28 == m->v) {
                        mask |= 1 << m->u;
                        m->t = 0;
                    }
                    break;
                case 10:
                    m->f432be0();
                    if (a->f28 == m->v) {
                        mask = -1;
                        m->t = 0;
                        i = 7;
                    }
                    break;
                }
            }
            if (mask) {
                a->f410af0(mask);
                a->f4176d0(0);
                if (a->f4c1c90(mask)) {
                    if (a->f30 & 0x1c00000)
                        a->f4245a0();
                    g_5aa12c.f41d2f0(a, other);
                    int s = a->f5b0;
                    if (s != -1) {
                        G2aArmyX *o = (G2aArmyX *)g_5aa12c.f485080(s, 0x2f);
                        if (o)
                            o->f5b4 = -1;
                    }
                    a->f5b8 = -1;
                    lom_cst(8, &(a->f5b0),  (-1));
                    a->f5b4 = -1;
                } else
                    a->f424990(mask, other);
            }
        }
    }
}
