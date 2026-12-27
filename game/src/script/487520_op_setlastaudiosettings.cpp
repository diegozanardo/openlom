#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p2.h"
void __cdecl op_setlastaudiosettings(GameScript *vm)
{
    ((W4a2B479a00 *)&g_585408)->f479a00(*(int *)(g_5aa12c + 0x18));
    ((W4a2B479a00 *)&g_585408)->f479b40(*(int *)(g_5aa12c + 0x1c));
    ((W4a2B479a00 *)&g_585408)->f479c30(*(int *)(g_5aa12c + 0x20));
    ((W4a2B479a00 *)&g_585408)->f479d10(*(int *)(g_5aa12c + 0x24));
    g_586780 = g_58677c;
}
