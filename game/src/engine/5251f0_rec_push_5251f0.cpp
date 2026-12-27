#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,240,244,264,268,336,340};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100};
#include "../../include/lom/game/core/pools.h"
int G12Rec::f5251f0(int v)
{
    if (9 < G2C(int, 988))
        return 0;
    (*(int *)((char *)this + (lom_cm(lom_cv0, lom_cs0, 26, 0 + lom_ix((0x350 + (*(int *)((char *)this + (988))) * 4))) - 0))) = (LOM_UNSHIFTED("src/eng/5251f0_rec_push_5251f0.cpp:6: st: integer of unknown width: some slots here are pointers"), v);
    G2C(int, 988)++;
    return 1;
}
