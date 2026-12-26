#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/types/c_R1k.h"
struct Msg {
    int a, b, c, d, e, f, g, h, i;
    char pad[0xec - 0x24];
};
extern int g_5a7d8c;
extern R1k g_rec_5a7d90[];
struct ArmyH : ArmyA {
    void army_helper_403eb0(Entity *a);
};
void ArmyH::army_helper_403eb0(Entity *a)
{
    lom_cst(8, &(PF(this, int, 0)),  (1));
    PF(a, int, 96) |= 2;
    int st = g_rec_5a7d90[g_5a7d8c].state;
    if (a->owner == st || g_state.f47c9e0_call(a->owner)) {
        ((ArmyUnit *)this)->army_helper_401730(a);
        Msg s;
        s.a = lom_cld(8, &(a->id));
        s.a = lom_cld(8, &(a->id));
        s.a = lom_cld(8, &(a->id));
        s.a = lom_cld(8, &(a->id));
        s.f = ( lom_cld ( 8 , & PF(this, int, 16 ) ));
        s.b = -1;
        s.h = -1;
        s.c = -1;
        s.g = 0;
        s.i = 0;
        s.e = lom_cld(8, &(a->location));
        g_state.f47c6e0_2(&s, 0);
    }
}
