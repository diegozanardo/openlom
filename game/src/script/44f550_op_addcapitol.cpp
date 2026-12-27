#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_addcapitol(GameScript *vm)
{
    int va, vb, vc, vd;
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&a, &va, &f, &g)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue b = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&b, &vb, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue c = vm->pop_inline();
        float g; int f;
        if (!script_value_decode(&c, &vc, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue d = vm->pop_inline();
        float g; int f;
        if (!script_value_decode(&d, &vd, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
    }
    ((OgGS *)&g_state)->f44ecf0(vd, vc, vb, va);
}
