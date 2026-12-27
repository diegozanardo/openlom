#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_autoplay(GameScript *vm)
{
    if (((W4a4B48a400 *)&g_584ae8)->f48a400() == 1)
        ((W4a4B484050 *)&g_state)->f484050();
}
