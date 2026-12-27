#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_nsetcitydata(GameScript *vm)
{
    ScriptValue val = vm->pop_inline();
    if ((val.tag & 0xff) != 0) {
        int v1, v2, v3;
        {
            ScriptValue a = vm->pop_inline();
            int f; float g;
            if (!script_value_decode(&a, &v1, &f, &g)) { vm->throw_error(0xe); return; }
        }
        {
            ScriptValue b = ((OgVM *)vm)->pop_raise_inline();
            float g; int f;
            if (!script_value_decode(&b, &v2, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
        }
        {
            ScriptValue c = vm->pop_inline();
            float g; int f;
            if (!script_value_decode(&c, &v3, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
        }
        if (v3 == -3)
            vm->set_error_message(g_5574a8);
        else
            ((OgGS *)&g_state)->f4511f0(v3, v2, v1, val);
    }
}
