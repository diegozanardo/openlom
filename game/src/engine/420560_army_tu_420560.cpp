#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
extern int g_5a7d8c;
struct Self : ArmyUnit {
    int army_tu_420560();
};
int Self::army_tu_420560()
{
    if (g_rec_5a8078[g_5a7d8c].state == 4)
        return 0;
    return !army_player_420580();
}
