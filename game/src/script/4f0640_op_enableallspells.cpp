#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_c.h"
void __cdecl op_enableallspells(GameScript *vm)
{
    for (int i = 0; i < g_5aee70; i++) {
        int *e = ((OhcSpTab *)g_5aee6c)->f4efe80(i);
        if (e)
            *e &= ~4;
    }
}
