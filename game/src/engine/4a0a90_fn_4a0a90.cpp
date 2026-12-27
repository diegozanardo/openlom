#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
extern EntityTable g_5ae974;
extern int g_5ae98c, g_5ae998;
struct T4a0a90 : Map {
    void fn_4a0a90(int a, int b);
};
void T4a0a90::fn_4a0a90(int a, int b)
{
    int hi = g_5ae98c;
    for (int i = g_5ae998; i <= hi; i++) {
        ArmyUnit *r = g_5ae974.get_army(i);
        if (r != 0 && r->class_id == 0 && r->owner == a && f4abdc0(r->location, b) == 0 && r->army_tu_416a30() == 0) {
            core_helper_4a9220(r->location, 2, 0, b);
            return;
        }
    }
}
