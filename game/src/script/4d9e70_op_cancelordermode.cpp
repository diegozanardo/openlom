#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_cancelordermode(GameScript *vm)
{
    ((W2Res *)&g_res)->f503040(1);
    ((W2Res *)&g_res)->f503040(0);
}
