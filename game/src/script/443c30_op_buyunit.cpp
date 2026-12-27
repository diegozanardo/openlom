#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_buyunit(GameScript *vm)
{
    int k, id;
    {
        ScriptValue a = vm->pop_inline();
        if (!vmc_dec_int(&a, &k)) { vm->raise_error(0xe); return; }
    }
    {
        ScriptValue b = vm->pop_inline();
        int f; float g;
        if (!script_value_decode(&b, &id, &f, &g)) { vm->throw_error(0xe); return; }
    }
    int r[5];
    OgCity *c = (OgCity *)g_state.find(id, 2);
    if (c == 0) {
        vm->set_error_message(g_55676c);
        return;
    }
    if (c->f441350(k, 0, r, 1))
        c->f4435c0(k, 0, -1);
    else
        c->f4435c0(k, 1, -1);
}
