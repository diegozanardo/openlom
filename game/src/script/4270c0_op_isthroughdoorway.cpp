#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_isthroughdoorway(GameScript *vm)
{
    EngUnit *u;
    if (!fetch_unit(vm, &u))
        return;
    VM_PUSH_LOCALVAL(vm, 1, (u->flags & 0x4000000) ? -1 : 0);
}
