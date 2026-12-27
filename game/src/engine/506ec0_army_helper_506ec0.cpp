#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
extern EntityTable g_5ae974;
extern GameState g_5aa12c;
extern int g_5ae998, g_5ae98c;
struct Self : ArmyUnit {
    int c1(char *);
    int c2(Entity *, int) __asm__("__ZN6S12Tsp7f506460EPS_i");
    void army_helper_506ec0();
};
struct Ent {
    int c0() __asm__("__ZN1S1fEv$0add5e03");
    int c1() __asm__("__ZN5G8Ent7f4c1c50Ev");
};
void Self::army_helper_506ec0()
{
    int hi = g_5ae98c;
    for (int i = g_5ae998; i <= hi; i++) {
        ArmyUnit *p = g_5ae974.get_army(i);
        if (p && p->class_id == 0 && p->owner != owner && ((Ent *)p)->c0() > 0 &&
            (p->f5cc & (1 << owner)) && c2(p, 0)) {
            p->f5cc &= ~(1 << owner);
            if (army_player_420580())
                PF(p, char, 2404) = 1;
            if (((Ent *)p)->c1()) {
                Entity *q = g_5aa12c.find(p->f5b4, 0);
                if (q)
                    q->army().f5cc = p->f5cc;
            }
        }
    }
}
