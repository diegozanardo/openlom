#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getcurrentexp(GameScript *vm)
{
    EngKind7 *k;
    if (fetch_kind7(vm, &k))
        VM_PUSH_LOCALVAL(vm, 1, *(int *)((char *)k + ( 136 )) >> 8);
}
