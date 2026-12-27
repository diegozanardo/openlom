#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/game/script/ops_lefta_b.h"
void __cdecl op_addbuilding(GameScript *vm)
{
    int v1, v2, v3, v4, v5, v6, v7;
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        int f;
        float g;
        if (!script_value_decode(&s, &v1, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        int f;
        float g;
        if (!script_value_decode(&s, &v2, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        int f;
        float g;
        if (!script_value_decode(&s, &v3, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        int f;
        float g;
        if (!script_value_decode(&s, &v4, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue s = vm->pop();
        int f;
        float g;
        if (!script_value_decode(&s, &v5, &f, &g)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue s = vm->pop();
        int f;
        float g;
        if (!script_value_decode(&s, &v6, &f, &g)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue s = vm->pop();
        int f;
        float g;
        if (!script_value_decode(&s, &v7, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    BldgC bc(v5, v4, v3, v2, v1, -1, -1, -1);
    ((LfGS *)&g_state)->f43c480(v7, v6, &bc.f4c);
}
