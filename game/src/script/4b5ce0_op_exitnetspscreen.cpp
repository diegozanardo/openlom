#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_exitnetspscreen(GameScript *vm)
{
    if (g_584418 == 1)
        g_584418 = 0;
}
