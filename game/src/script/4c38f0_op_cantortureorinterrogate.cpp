#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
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
