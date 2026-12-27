#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_netlockgame(GameScript *vm)
{
    if (g_5d1e84)
        g_5d1e84->lock_game();
}
