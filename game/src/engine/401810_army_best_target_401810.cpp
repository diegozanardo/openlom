#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
Entity *__stdcall army_best_target_401810(Entity *a, int, int)
{
    Entity *best = 0;
    int score;
    int hi = g_state.map.table.max_used;
    for (int i = g_state.map.table.first_dynamic; i <= hi; i++) {
        Entity *e = g_state.map.table.get(i);
        if (e && e->class_id == 0 && a->owner != e->owner && !((ArmyUnit *)e)->f407d50() && ((ArmyUnit *)a)->army_flag29_clear_506110(e)) {
            unsigned f = PF(a, unsigned, 168);
            int le = e->location;
            int la = a->location;
            int ok;
            if (f & 0x100000)
                ok = 1;
            else {
                int t = f & 0x40000;
                if (t && (f & 0x80000))
                    ok = 1;
                else if (t) {
                    if (g_5aef04.ready == 0)
                        g_5aef04.f4c6660();
                    if (la >= 0 && le >= 0 && la < g_5aef04.n && le < g_5aef04.n)
                        ok = g_5aef04.eqb(la, le);
                    else
                        ok = 0;
                } else if (f & 0x80000) {
                    if (g_5aef04.ready == 0)
                        g_5aef04.f4c6660();
                    if (la >= 0 && le >= 0 && la < g_5aef04.n && le < g_5aef04.n)
                        ok = g_5aef04.eqc(la, le);
                    else
                        ok = 0;
                } else
                    ok = 0;
            }
            if (ok) {
                if (best == 0) {
                    best = e;
                    score = ((ArmyUnit *)a)->f421960();
                } else {
                    int s = ((ArmyUnit *)a)->f421960();
                    if (s > score) {
                        best = e;
                        score = s;
                    } else if (s == score) {
                        int d1 = g_state.map.dist_sq(a->location, e->location);
                        int d2 = g_state.map.dist_sq(best->location, e->location);
                        if (d1 < d2) {
                            best = a;
                            score = s;
                        }
                    }
                }
            }
        }
    }
    return best;
}
