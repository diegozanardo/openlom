#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_thiscomputer(GameScript *vm)
{
    int r = g_5d1e84 ? g_5d1e84->f4b7dd0() : 1;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
