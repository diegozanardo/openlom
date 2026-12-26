#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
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
