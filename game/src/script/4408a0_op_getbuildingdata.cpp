#include "../../include/lom/unit.h"
#include "../frozen/db7689b86a6d51f6.h"
void __cdecl op_getbuildingdata(GameScript *vm)
{
    int a, b;
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int(&v, &a)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue w = vm->pop_inline();
        if (!vmc_dec_int(&w, &b)) {
            vm->throw_error(0xe);
            return;
        }
    }
    Entity *e = g_state.lookup_bldg(b, 7);
    if (e == 0)
        vm->set_error_message(g_5566f8);
    else
        ((OgB *)e)->f43da60(vm, a);
}
