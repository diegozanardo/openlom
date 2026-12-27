#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_cantortureorinterrogate(GameScript *vm)
{
    EngUnit *u;
    if (!fetch_unit(vm, &u))
        return;
    if (u != 0 && u->tortured < 3) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
