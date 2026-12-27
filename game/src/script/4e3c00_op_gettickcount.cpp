#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
#include "../../include/lom/direct.h"
void __cdecl op_gettickcount(GameScript *vm)
{
    ScriptValue v;
    v.i = (int)GetTickCount();
    v.tag = 1;
    int n = vm->sp;
    if (n != 0) {
        n--;
        vm->sp = n;
        vm->stack[n] = v;
    } else {
        vm->throw_error(3);
    }
}
