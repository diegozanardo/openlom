#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
#include "../../include/lom/types/army_unit.h"
extern EntityTable g_5ae974;
extern Map g_5ae958;
extern int g_5ae98c, g_5ae998;
int __stdcall combat_densest_unit_409840(int thr, int owner)
{
    int best = 0;
    int bi = -1;
    int hi = g_5ae98c;
    int lo = g_5ae998;
    for (int i = lo; i <= hi; i++) {
        ArmyUnit *e = g_5ae974.get_army(i);
        if (e != 0 && e->class_id == 0 && e->owner == owner && !e->f407d50()) {
            int cnt = 0;
            for (int j = lo; j <= hi; j++) {
                if (i != j) {
                    ArmyUnit *o = g_5ae974.get_army(j);
                    if (o != 0 && o->class_id == 0 && o->owner == owner && o->f407d50() == 0) {
                        if ((int)g_5ae958.euclid(e->location, o->location) < thr)
                            cnt++;
                    }
                }
            }
            if (cnt > best) {
                best = cnt;
                bi = i;
            }
        }
    }
    return bi;
}
