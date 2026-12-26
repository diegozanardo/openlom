#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/c_g12z5.h"
#include "../../include/lom/types/c_R1k.h"
extern char g_5a7b78[];
extern char g_5aa12c[];
extern char g_5af194[];
extern int g_5a7d8c;
extern int g_5a7be4;
extern int g_5a7be8;
extern R1k g_rec_5a7d90[];
struct Cb {
    void f429150(int, int, int, int, int) __asm__("__ZN5G1DGs24army_transfer_art_429150Eiiiii");
    char *f485080(int, int) __asm__("__ZN9GameState11lookup_armyEii");
};
struct Ph {
    void f4c2450() __asm__("__ZN5G8Ent7f4c2450Ev");
    void f420630() __asm__("__ZN5ArmyH18army_eval_strengthEv");
};
struct Nd {
    int a, b, x, c, d;
    lom_iptr next;
};
static inline char *getpl(int ow)
{
    if (ow < 0 || ow >= 0x10)
        return 0;
    return (char *)&g_5af194 + ((lom_ix(ow * 0x1d84) - 0) / 7556 * 8384 + 0);
}
struct ArmyH : ArmyA {
    int army_apply_slot_moves(int idx);
    int f41e310(int, int, int *, int *) __asm__("__ZN4Self14army_tu_41e310EiiPiS0_");
    int f41e380(int, int *, int *) __asm__("__ZN4Self14army_tu_41e380Eill");
    int f4c1c50() __asm__("__ZN5G8Ent7f4c1c50Ev");
    int f4164e0(int, int) __asm__("__ZN5ArmyH14army_tu_4164e0Eii");
    unsigned f420560() __asm__("__ZN4Self14army_tu_420560Ev");
};
int ArmyH::army_apply_slot_moves(int idx)
{
    if (idx < 0 || idx >= PF(this, int, 152))
        return 0;
    char *sl = (char *)this + ((lom_ix(idx * 0x4c) - 0) / 76 * 120 + 0);
    if ((PF(sl, unsigned char, 448) & 1) == 0) {
        char *pl = getpl(PF(this, int, 144));
        if (pl != 0) {
            PF(pl, int, 3408) = PF(pl, int, 3408) + 0x100;
            PF(pl, unsigned, 5920) = PF(pl, unsigned, 5920) | 0x40;
        }
    }
    Nd *n = PF(sl, Nd *, 432);
    int x, y;
    while (n != 0) {
        if (f41e310(n->c, idx, &x, &y))
            ((Cb *)&g_5aa12c)->f429150(PF(this, int, 144), idx, x, y, n->c);
        else if (f41e380(n->c, &x, &y))
            ((Cb *)&g_5aa12c)->f429150(PF(this, int, 144), idx, x, y, n->c);
        n = LOM_I2P(Nd *, n->next);
    }
    int lk = -1;
    if (f4c1c50())
        lk = PF(this, int, 2376);
    if (f4164e0(idx, 1) && lk != -1) {
        Ph *p = (Ph *)((Cb *)&g_5aa12c)->f485080(lk, 0x2f);
        p->f4c2450();
        PF(this, int, 2376) = -1;
        p->f420630();
        return 1;
    }
    if (f420560() && (PF(this, unsigned char, 96) & 0x20) && PF(this, int, 144) == g_rec_5a7d90[g_5a7d8c].state
        && PF(this, int, 80) == ((G12Z5 *)&g_rec_5a7d90[g_5a7d8c])->f52d160())
        PF(LOM_P2I(&g_5a7b78), GameScript *, 0)->exec_checked(g_5a7be4, LOM_GPAY(g_5a7be8), 0);
    return 1;
}
