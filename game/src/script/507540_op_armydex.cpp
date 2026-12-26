#include "../../include/lom/unit.h"
#include "../frozen/e98e3db1ba9b0f7c.h"
void __cdecl op_armydex(GameScript *vm)
{
    EngUnit *u;
    if (!fetch_unit(vm, &u))
        return;
    int out;
    ((B527e90 *)((char *)u + (384)))->f527e90(3, &out);
    VM_PUSH_LOCALVAL(vm, 1, out);
}
