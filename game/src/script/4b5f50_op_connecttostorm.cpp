#include "../../include/lom/unit.h"
#include "../frozen/1db504221628be5f.h"
void __cdecl op_connecttostorm(GameScript *vm)
{
    int r = ((B4b6200 *)g_5cd358)->f4b6200(0);
    VM_PUSH_LOCALVAL(vm, 1, r ? -1 : 0);
}
