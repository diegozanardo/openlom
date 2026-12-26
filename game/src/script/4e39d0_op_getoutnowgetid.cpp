#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
void __cdecl op_getoutnowgetid(GameScript *vm)
{
    EngUnit *u;
    if (!fetch_unit(vm, &u)) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
        return;
    }
    if (u->flags & 0x1c00000)
        ((B4245a0 *)u)->f4245a0();
    VM_PUSH_LOCALVAL(vm, 1, u->real_id);
}
