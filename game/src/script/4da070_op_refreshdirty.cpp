#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_refreshdirty(GameScript *vm)
{
    g_55c338 = 0;
    ((W4a4B5007e0 *)&g_584ae8)->f5007e0(0);
    ((W4a4B476c20 *)&g_584ae8)->f476c20();
    g_55c338 = 1;
}
