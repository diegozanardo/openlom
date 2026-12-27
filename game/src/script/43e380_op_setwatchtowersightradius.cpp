#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_setwatchtowersightradius(GameScript *vm)
{
    int fx;
    float f;
    ScriptValue a = vm_pop_raise(vm);
    if (!script_value_decode(&a, &g_5564d0[6].b, &fx, &f)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue b = vm_pop_raise(vm);
    if (!script_value_decode(&b, &g_5564d0[6].a, &fx, &f)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue c = vm->pop_inline();
    if (!script_value_decode(&c, &g_5564d0[5].b, &fx, &f)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue d = vm->pop_inline();
    if (!script_value_decode(&d, &g_5564d0[5].a, &fx, &f)) {
        vm->throw_error(0xe);
        return;
    }
}
