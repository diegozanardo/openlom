#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_defenderlost(GameScript *vm)
{
    int e = ((W2GS *)&g_state)->f50b9d0();
    int r = (e != g_combat_opp);
    r--;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
