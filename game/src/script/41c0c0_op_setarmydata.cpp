#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_setarmydata(GameScript *vm)
{
    ScriptValue val = vm->pop_inline();
    int field, id;
    {
        int fx;
        float ff;
        ScriptValue v = vm->pop_inline();
        if (!script_value_decode(&v, &field, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        int fx;
        float ff;
        ScriptValue w = vm->pop_inline();
        if (!script_value_decode(&w, &id, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    Entity *e;
    if (id >= -7) {
        if (id > -4) {
            if (id != -3)
                goto look;
            e = g_5ae950;
        } else {
            vm->set_error_message(g_555978);
            return;
        }
    } else {
    look:
        e = (Entity *)g_state.lookup_army(id, 0x2f);
    }
    vm_push_valarg(vm, val);
    f41d5f0(e, field, vm);
}
