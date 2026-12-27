#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/lp64.h"
struct Ent : Entity {
};
extern int g_5ae98c, g_5ae998;
extern EntityTable g_5ae974;
struct Self : Entity {
    int army_tu_41e380(int a, lom_iptr b, lom_iptr c);
};
int Self::army_tu_41e380(int a, lom_iptr b, lom_iptr c)
{
    int hi = g_5ae98c;
    for (int i = g_5ae998; i <= hi; i++) {
        Ent *e = (Ent *)g_5ae974.get(i);
        if (e && e->class_id == 0 && e->id != id && e->owner == owner)
            if (((ArmyUnit *)e)->army_tu_41e310(a, -1, b, c))
                return 1;
    }
    return 0;
}
