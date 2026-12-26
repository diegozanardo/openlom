#include "../../include/lom/unit.h"
#include "../frozen/6217bd86591839f7.h"
void __cdecl op_unittype(GameScript *vm)
{
    W4a4Unt u;
    int r = ((W4a4B5241e0 *)g_5cd2ec)->f5241e0(&u);
    VM_PUSH_LOCALVAL(vm, 1, r);
    if (r < 0)
        vm->set_error_message(g_57417c);
}
