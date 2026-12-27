#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
#include "../../include/lom/direct.h"
void __cdecl op_exitapp(GameScript *vm)
{
    OutputDebugStringA(g_572944);
    ((W2Res *)&g_res)->f500bb0();
}
