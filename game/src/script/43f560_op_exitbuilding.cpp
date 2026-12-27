#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_exitbuilding(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->raise_error(0xe);
        return;
    }
    int id;
    {
        ScriptValue s = vm->pop_inline();
        int f; float g;
        if (!script_value_decode(&s, &id, &f, &g)) { vm->throw_error(0xe); return; }
    }
    Entity *c = g_state.find(id, 2);
    if (c == 0) {
        vm->set_error_message(g_55663c);
        return;
    }
    if (lom_cld(8, &(OG_FLD(c, 144))) != 0)
        ((OgCity *)c)->f43de70(a);
}
