#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_setcitydata(GameScript *vm)
{
    ScriptValue val = ((OgVM *)vm)->pop_raise_inline();
    if ((val.tag & 0xff) != 0) {
        int v1, v2, v3;
        {
            ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
            int f; float g;
            if (!script_value_decode(&a, &v1, &f, &g)) { vm->throw_error(0xe); return; }
        }
        {
            ScriptValue b = ((OgVM *)vm)->pop_raise_inline();
            float g; int f;
            if (!script_value_decode(&b, &v2, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
        }
        {
            ScriptValue c = ((OgVM *)vm)->pop_raise_inline();
            float g; int f;
            if (!script_value_decode(&c, &v3, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
        }
        Entity *e;
        if (v3 == -3)
            e = g_5ae94c;
        else
            e = g_state.lookup_city(v3, 3);
        if (e == 0) {
            vm->set_error_message(g_5574d0);
            return;
        }
        if (vm->sp != 0) {
            int n = vm->sp - 1;
            vm->sp = n;
            vm->stack[n] = val;
        } else {
            vm->throw_error(3);
        }
        f450800(e, v2, v1, vm);
    }
}
