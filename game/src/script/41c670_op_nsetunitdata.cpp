#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_nsetunitdata(GameScript *vm)
{
    ScriptValue val = vm->pop_inline();
    int a, b, id;
    {
        int fx;
        float ff;
        ScriptValue v = ((OgVM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &a, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        int fx;
        float ff;
        ScriptValue v = ((OgVM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &b, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    Entity *e = 0;
    {
        int fx;
        float ff;
        ScriptValue v = ((OgVM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &id, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    if (id >= -7) {
        if (id > -4) {
            if (id != -3)
                goto normal;
            e = g_5ae950;
        } else {
            vm->set_error_message(g_5559b0);
        }
        vm_push_valarg(vm, val);
        f41de50(e, b, a, vm);
        return;
    }
normal:
    ((OgGS *)&g_state)->f41ca40(id, b, a, val);
}
