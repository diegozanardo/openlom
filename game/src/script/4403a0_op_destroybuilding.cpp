#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_destroybuilding(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    Entity *e = g_state.find(a, 2);
    if (e == 0)
        vm->set_error_message(g_5566cc);
    else
        ((OgM *)e)->f43dd50();
}
