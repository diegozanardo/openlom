#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_toggle_gman_hotkey(GameScript *vm)
{
    g_586798 = 1 - g_586798;
}
