#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) Obj4010d0 {
    int a; char lom_gap_0[4]; int  b; char lom_gap_1[4]; int  c; char lom_gap_2[4]; int  d;
    char lom_gap_3[4]; unsigned char e;
    char p[3];
    char lom_gap_4[4]; int f;
    void army_init_4010d0(Entity *x);
};
void Obj4010d0::army_init_4010d0(Entity *x)
{
    lom_cst(8, &(a),  (1));
    lom_cst(8, &(c),  (lom_cld(8, &(x->location))));
    lom_cst(8, &(b),  (-1));
    lom_cst(8, &(d),  (-1));
    e &= 0xfc;
    lom_cst(8, &(f),  (0));
}
