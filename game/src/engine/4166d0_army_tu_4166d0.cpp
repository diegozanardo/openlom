#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g6sw.h"
#include "../../include/lom/types/c_g4cgfx.h"
#include "../../include/lom/types/c_g6imp.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#define LockH void *
#else
#define LockH int
#endif
extern int g_555870;
extern int g_5af134;
extern int g_55d6ec;
extern int g_5a7d8c;
extern Rec1k g_rec_5a8078[];
struct __attribute__((aligned(8))) Sb416 {
    char p[0xc];
    char lom_gap_0[12]; int cur;
    void f49da80(int) __asm__("__ZN4G6Sw7f49da80Ei");
    int f49d8f0() __asm__("__ZN4G6Sw7f49d8f0Ev");
    void f49d9a0() __asm__("__ZN4G6Sw7f49d9a0Ev");
    void f49dcc0(int) __asm__("__ZN4G6Sw7f49dcc0Ei");
    void f49cd80(int, int, int, int, int) __asm__("__ZN4E2Ip15imp_draw_49cd80Ejjiii");
};
struct Pl416 {
    char p00[0x28];
    char lom_gap_0[40]; Sb416 *sub;
    char p2c[0x159c];
    char lom_gap_1[284]; int px;
    int py;
};
struct Ob416 : G6Imp {
    int kind;
    Sb416 *sub;
};
struct __attribute__((aligned(8))) Sk416 {
    char p[0x4c];
    Ob416 *f428a90() __asm__("__ZN5Ar42818army_helper_428a90Ev");
    int f521e30() __asm__("__ZN5G11Id10bit_521e30Ev");
    int f525f10() __asm__("__ZN5G12Sl7f525f10Ev");
    int f525f20() __asm__("__ZN5G12Sl7f525f20Ev");
char lom_gap_0[44]; };
struct Sn416 {
    LockH f4754c0() __asm__("__ZN6G4CGfx7f4754c0Ev");
    void f4755a0(LockH) __asm__("__ZN6G4CGfx7f4755a0EPi");
    void f500650(Rect4) __asm__("__lom_abi_9092bb7100");
};
struct Ar416 {
    char p00[0x28];
    char lom_gap_0[40]; int f28;
    G6Sw *f2c;
    unsigned f30;
    char lom_gap_1[4]; char p34[0x10];
    char lom_gap_2[16]; int f44;
    char lom_gap_3[4]; int owner;
    char lom_gap_4[4]; int cnt;
    char lom_gap_5[4]; int cur;
    char lom_gap_6[4]; char p54[0x70];
    char lom_gap_7[104]; Sk416 slots[1];
    int f420580() __asm__("__ZN6ArmyQL18army_player_420580Ev");
    void army_tu_4166d0(int dx, int dy);
};
void Ar416::army_tu_4166d0(int dx, int dy)
{
    Pl416 *pl = (owner >= 0 && owner < 16) ? (Pl416 *)&g_state.players[owner] : 0;
    if (pl == 0) return;
    if (g_rec_5a8078[g_5a7d8c].state == 8) return;
    if (f420580() != 0 && (g_555870 & 0xf00) == 0) {
        if ((g_555870 & 0x100) == 0) return;
        if ((f30 & 0x20) == 0) return;
    }
    unsigned k;
    if (slots[cur].f521e30() != 0 && (f30 & 0x1c00000) == 0)
        k = (((unsigned char)~f30 & 0x20) | 0x40) >> 5;
    else
        k = (((unsigned char)~f30 & 0x20) | 0x80) >> 5;
    Ob416 *ob = slots[cur].f428a90();
    int a, b; long sp = 0;
    if (ob == 0) {
        sp = (long)slots;
        for (int i = 0; i < cnt; i++) {
            if (ob != 0) break;
            if (i != cur) ob = ((Sk416 *)sp)->f428a90();
            sp = lom_slot4c_next(sp);
        }
    }
    int px, py;
    if (ob != 0) {
        if (ob->kind == 0xe) {
            ob->sub->f49da80(k);
            int n = ob->sub->f49d8f0();
            int m = n > 0 ? (f28 + g_5af134) % n : 0;
            lom_cst(8, &(ob->sub->cur),  (m - 1));
            ob->sub->f49d9a0();
            ob->sub->f49dcc0(f44);
        }
        if (f2c != 0 && f2c->f49cb20(&a, (int *)&k, 8, -1)) {
            px = a;
            py = k;
        } else {
            px = pl->px;
            py = pl->py;
        }
        LockH h = ((Sn416 &)g_584ae8).f4754c0();
        if (h == 0) return;
        py += dy;
        px += dx;
        Rect4 r;
        int ok = ob->f491910(&r, px, py);
        ob->f4935c0(h, px, py, -1, 1);
        ((Sn416 &)g_584ae8).f4755a0(h);
        if (ok == 0) return;
        ((Sn416 &)g_584ae8).f500650(r);
        return;
    }
    Sb416 *s = pl->sub;
    if (s == 0) return;
    if (s->f49d8f0() <= 0) return;
    int n = s->f49d8f0();
    int m = (f28 + g_5af134) % n;
    s->f49da80(k);
    lom_cst(8, &(s->cur),  (m - 1));
    s->f49d9a0();
    s->f49dcc0(f44);
    if (f2c != 0 && f2c->f49cb20(&a, &b, 8, -1)) {
        px = a;
        py = b;
    } else {
        px = pl->px;
        py = pl->py;
    }
    if (slots[cur].f525f10() == 0 && slots[cur].f525f20() == 0) {
        s->f49cd80(px + dx, py + dy, -1, 0, 2);
        return;
    }
    int yy = py + dy;
    s->f49cd80(px + dx, yy - g_55d6ec, -1, 0, 2);
    s->f49cd80(px + dx, g_55d6ec + yy, -1, 0, 2);
}
