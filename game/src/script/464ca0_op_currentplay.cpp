#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_currentplay(GameScript *vm)
{
    int id = g_combat_none;
    EngPlayerRec *p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (p == 0)
        return;
    char *q = (char *)p + (5928);
    if (q == 0)
        return;
    VM_PUSH_LOCALVAL(vm, 1, *(int *)(q + 0x10));
}
