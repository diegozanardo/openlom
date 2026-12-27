#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
void __cdecl op_setunittypedata(GameScript *vm)
{
    int xx;
    int a;
    float f10, fc;
    ScriptValue p = vm->pop_inline();
    {
        ScriptValue v = ((W2d1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &a, (int *)&fc, &f10)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue w = ((W2d1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&w, &xx, (int *)&f10, &fc)) {
            vm->raise_error(0xe);
            return;
        }
    }
    *(volatile int *)&xx;
    int i = xx;
    char *o = (i >= 0 && i < g_5cd2f0 && g_5cd2f4 != 0) ? g_5cd2f4 + ((lom_ix(i * 1000) - 0) / 1000 * 1104 + 0) : 0;
    vm_push_valarg(vm, p);
    if (o == 0) {
        vm->set_error_message(g_574148);
        vm->pop_inline();
        return;
    }
    ((B4d6220 *)g_5d2f10)->f4d6220(vm, a, o);
}
