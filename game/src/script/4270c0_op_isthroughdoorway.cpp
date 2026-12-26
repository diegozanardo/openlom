#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_isthroughdoorway(GameScript *vm)
{
    EngUnit *u;
    if (!fetch_unit(vm, &u))
        return;
    VM_PUSH_LOCALVAL(vm, 1, (u->flags & 0x4000000) ? -1 : 0);
}
