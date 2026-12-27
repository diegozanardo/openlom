#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_setbuildinginfodata(GameScript *vm)
{
    ScriptValue val = vm->pop_inline();
    if ((val.tag & 0xff) != 0) {
        int n;
        {
            ScriptValue w = vm->pop_inline();
            if (!vmc_dec_int(&w, &n)) {
                vm->throw_error(0xe);
                return;
            }
        }
        OgM *b;
        if (fetch_443ef0(vm, &b)) {
            if (vm->sp != 0) {
                int k = vm->sp - 1;
                vm->sp = k;
                vm->stack[k] = val;
            } else {
                vm->throw_error(3);
            }
            b->f443eb0(vm, n);
        }
    }
}
