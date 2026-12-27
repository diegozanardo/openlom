#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct Self : Entity {
    int army_tu_420890(int a);
};
int Self::army_tu_420890(int a)
{
    Map *w = ((ArmyUnit *)this)->f4c6fc0_2();
    int r = w->loc_find_id_of_class(a, 0);
    if (r >= 0 && r != id && ((ArmyUnit *)this)->army_player_420580())
        return 0;
    return 1;
}
