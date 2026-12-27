#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_getbarterdiplomaticconfirmation(GameScript *vm)
{
    int x = (int)((g_584cf1 >> 4) & 1);
    VM_PUSH_LOCALVAL(vm, 1, x ? -1 : 0);
}
