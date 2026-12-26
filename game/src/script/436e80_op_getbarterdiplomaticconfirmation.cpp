#include "../../include/lom/unit.h"
#include "../frozen/6fe7c3a39ef24206.h"
void __cdecl op_getbarterdiplomaticconfirmation(GameScript *vm)
{
    int x = (int)((g_584cf1 >> 4) & 1);
    VM_PUSH_LOCALVAL(vm, 1, x ? -1 : 0);
}
