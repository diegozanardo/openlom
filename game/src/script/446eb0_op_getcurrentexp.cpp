#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getcurrentexp(GameScript *vm)
{
    EngKind7 *k;
    if (fetch_kind7(vm, &k))
        VM_PUSH_LOCALVAL(vm, 1, *(int *)((char *)k + ( 136 )) >> 8);
}
