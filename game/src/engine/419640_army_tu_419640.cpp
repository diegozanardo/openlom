#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g7tr3b.h"
#include "../../include/lom/types/c_g6sw.h"
extern Map g_5ae958;
extern char g_5aeefc[];
struct MpS {
    Map *f4c6fc0() __asm__("__ZN4G9Ct7f4c6fc0Ev");
};
struct Ca {
    void f427880(int *, int) __asm__("__ZN7G1CRuns7f427880EPii");
    void f427900(int, int) __asm__("__ZN4Bits18army_helper_427900Eih");
    void f427950(int *) __asm__("__ZN7G1CRuns7f427950EPi");
};
extern int g_5aeef4;
struct ArmyY : ArmyA {
    int army_tu_419640(int d, int a1, int a2);
    Map *map() { return ((MpS *)this)->f4c6fc0(); }
    int f420910(int, int) __asm__("__ZN4Self14army_tu_420910Eii");
    void f4f5b70(int) __asm__("__ZN6Holder1fEi$147de341");
    int f420560() __asm__("__ZN4Self14army_tu_420560Ev");
    void f419520(int) __asm__("__ZN4Self14army_tu_419520Ei");
    int f419590(int, int, int, int *, int *) __asm__("__ZN4Self14army_tu_419590EiiiPiS0_");
    void f421180() __asm__("__ZN5Ar42114army_tu_421180Ev");
};
#define SEQ(nb, dir)                                         \
    do {                                                     \
        v = map()->direction(nb, a2);                          \
        Ca *c = (Ca *)&g_5aeefc;                              \
        c->f427880(&PF(this, int, 0x538), 1);                \
        c->f427900(PF(this, int, 0x538), v);                 \
        f4f5b70(dir);                                        \
        PF(this, int, 0x44) = dir;                           \
        ((G7Tr3b *)((char *)this + 0x55c))->f4b0310(dir);       \
        if (PF(this, G6Sw *, 0x58c))                           \
            PF(this, G6Sw *, 0x58c)->f49dcc0(dir);             \
        if (PF(this, G6Sw *, 0x598))                           \
            PF(this, G6Sw *, 0x598)->f49dcc0(dir);             \
    } while (0)
int ArmyY::army_tu_419640(int d, int a1, int a2)
{
    int v;
    int b2;
    int lo = (d - 1) & 7;
    int hi = (d + 1) & 7;
    int loc = PF(this, int, 56);
    int nb1 = map()->neighbours[lo + loc * 8];
    int nb2 = map()->neighbours[hi + PF(this, int, 56) * 8];
    int r1 = g_5ae958.loc_find_id_of_class(nb1, 0);
    int r2 = g_5ae958.loc_find_id_of_class(nb2, 0);
    int q1 = f420910(PF(this, int, 56), lo);
    int q2 = f420910(PF(this, int, 56), hi);
    if (!(d & 1)) {
        if (q1 && r1 == -1 && map()->map_adjacent(nb1, a2)) {
            do { v = map()->direction(nb1, a2); Ca *c = (Ca *)&g_5aeefc; c->f427880(&PF(this, int, 2184), 1); c->f427900(PF(this, int, 2184), v); f4f5b70(lo); lom_cst(8, &(PF(this, int, 136)),  (lo)); ((G7Tr3b *)((char *)this + (2224)))->f4b0310(lo); if (PF(this, G6Sw *, 2320)) PF(this, G6Sw *, 2320)->f49dcc0(lo); if (PF(this, G6Sw *, 2336)) PF(this, G6Sw *, 2336)->f49dcc0(lo); } while (0);
            goto end;
        }
        if (q2 && r2 == -1 && map()->map_adjacent(nb2, a2)) {
            do { v = map()->direction(nb2, a2); Ca *c = (Ca *)&g_5aeefc; c->f427880(&PF(this, int, 2184), 1); c->f427900(PF(this, int, 2184), v); f4f5b70(hi); lom_cst(8, &(PF(this, int, 136)),  (hi)); ((G7Tr3b *)((char *)this + (2224)))->f4b0310(hi); if (PF(this, G6Sw *, 2320)) PF(this, G6Sw *, 2320)->f49dcc0(hi); if (PF(this, G6Sw *, 2336)) PF(this, G6Sw *, 2336)->f49dcc0(hi); } while (0);
            goto end;
        }
        if (f420560()) {
            f419520(a1);
            if (PF(this, int, 2184) >= 0)
                ((Ca *)&g_5aeefc)->f427950(&PF(this, int, 2184));
            PF(this, unsigned, 96) |= 0x80;
        }
        return 0;
    }
    if (q1 && r1 == -1 && map()->map_adjacent(nb1, a2)) {
        do { v = map()->direction(nb1, a2); Ca *c = (Ca *)&g_5aeefc; c->f427880(&PF(this, int, 2184), 1); c->f427900(PF(this, int, 2184), v); f4f5b70(lo); lom_cst(8, &(PF(this, int, 136)),  (lo)); ((G7Tr3b *)((char *)this + (2224)))->f4b0310(lo); if (PF(this, G6Sw *, 2320)) PF(this, G6Sw *, 2320)->f49dcc0(lo); if (PF(this, G6Sw *, 2336)) PF(this, G6Sw *, 2336)->f49dcc0(lo); } while (0);
        goto end;
    }
    if (q2 && r2 == -1 && map()->map_adjacent(nb2, a2)) {
        do { v = map()->direction(nb2, a2); Ca *c = (Ca *)&g_5aeefc; c->f427880(&PF(this, int, 2184), 1); c->f427900(PF(this, int, 2184), v); f4f5b70(hi); lom_cst(8, &(PF(this, int, 136)),  (hi)); ((G7Tr3b *)((char *)this + (2224)))->f4b0310(hi); if (PF(this, G6Sw *, 2320)) PF(this, G6Sw *, 2320)->f49dcc0(hi); if (PF(this, G6Sw *, 2336)) PF(this, G6Sw *, 2336)->f49dcc0(hi); } while (0);
        goto end;
    }
    b2 = a2;
    if (f419590(PF(this, int, 56), a1, a2, &a2, &d)) {
        v = map()->direction(PF(this, int, 56), a2);
        f4f5b70(v);
        lom_cst(8, &(PF(this, int, 136)),  (v));
        ((G7Tr3b *)((char *)this + (2224)))->f4b0310(v);
        if (PF(this, G6Sw *, 2320))
            PF(this, G6Sw *, 2320)->f49dcc0(v);
        if (PF(this, G6Sw *, 2336))
            PF(this, G6Sw *, 2336)->f49dcc0(PF(this, int, 136));
        ((Ca *)&g_5aeefc)->f427900(PF(this, int, 2184), map()->direction(a2, d));
        ((Ca *)&g_5aeefc)->f427900(PF(this, int, 2184) + 1, map()->direction(d, b2));
    end:
        f421180();
        g_5aeef4 = 1;
        return 1;
    }
    if (f420560()) {
        f419520(a1);
        if (PF(this, int, 2184) >= 0)
            ((Ca *)&g_5aeefc)->f427950(&PF(this, int, 2184));
    }
    return 0;
}
