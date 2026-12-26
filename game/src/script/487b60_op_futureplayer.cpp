#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_futureplayer(GameScript *vm)
{
    int r = ((W2GS *)&g_state)->f487b10();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
