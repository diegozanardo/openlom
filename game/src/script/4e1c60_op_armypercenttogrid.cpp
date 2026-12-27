#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_armypercenttogrid(GameScript *vm)
{
    EngUnit *u;
    if (!fetch_unit(vm, &u))
        return;
    if ((u->flags & 0x10) && u->v540 > 0) {
        VM_PUSH_LOCALVAL(vm, 1, (u->v53c * 100) / u->v540);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 100);
    }
}
