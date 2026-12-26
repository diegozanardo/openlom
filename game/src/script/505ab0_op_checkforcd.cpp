#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_checkforcd(GameScript *vm)
{
    int r = ((W2Res *)&g_res)->f4fed50() ? -1 : 0;
    int n = vm->sp - 1;
    vm->sp = n;
    lom_cst(8, &(vm->stack[n].tag),  (1));
    lom_cst(8, &(vm->stack[n].i),  (r));
}
