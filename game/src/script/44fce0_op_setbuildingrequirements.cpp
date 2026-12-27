#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_setbuildingrequirements(GameScript *vm)
{
    OgE32 e;
    int x;
    float y;
    {
        ScriptValue a = vm->pop();
        if (!script_value_decode(&a, &e.w[1], &x, &y)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue a = vm->pop();
        if (!script_value_decode(&a, &e.w[2], &x, &y)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue a = vm->pop();
        if (!script_value_decode(&a, &x, &e.w[6], &y)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue a = vm->pop();
        if (!script_value_decode(&a, &x, &e.w[5], &y)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue a = vm->pop();
        if (!script_value_decode(&a, &x, &e.w[4], &y)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue a = vm->pop();
        if (!script_value_decode(&a, &x, &e.w[3], &y)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue a = vm->pop();
        if (!script_value_decode(&a, &e.w[0], &x, &y)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue a = vm->pop();
        if (!script_value_decode(&a, &e.w[7], &x, &y)) { vm->throw_error(0xe); return; }
    }
    g_5cd31c.f43d360(&e);
}
