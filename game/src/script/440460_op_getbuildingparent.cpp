#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_getbuildingparent(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    Entity *e = g_state.lookup_bldg(a, 7);
    if (e == 0)
        vm->set_error_message(g_55663c);
    else
        OG_PUSH_INT(vm, ((OgM *)e)->f43de50());
}
