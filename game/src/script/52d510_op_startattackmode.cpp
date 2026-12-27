#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_startattackmode(GameScript *vm)
{
    ((W2Res *)&g_res)->f503040(5);
}
