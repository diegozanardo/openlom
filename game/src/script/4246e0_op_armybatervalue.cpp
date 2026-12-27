#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_armybatervalue(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        int r = ((OgUnitC *)u)->f421960();
        ScriptValue v;
        v.tag = 1;
        v.i = r;
        int n = vm->sp;
        if (n != 0) {
            n--;
            vm->sp = n;
            vm->stack[n] = v;
        } else {
            vm->throw_error(3);
        }
    }
}
