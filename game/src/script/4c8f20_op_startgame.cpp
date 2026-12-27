#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_startgame(GameScript *vm)
{
    ((W2GS *)&g_state)->f484140();
}
