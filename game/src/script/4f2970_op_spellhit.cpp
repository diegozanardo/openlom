#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_c.h"
void __cdecl op_spellhit(GameScript *vm)
{
    int a, b, c, d;
    {
        ScriptValue v = ((OhcVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&v, &c, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue v = ((OhcVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&v, &d, &f, &g)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue v = ((OhcVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&v, &b, &f, &g)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue v = ((OhcVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&v, &a, &f, &g)) { vm->raise_error(0xe); return; }
    }
    EngUnit *u;
    int idx;
    if (fetch_unit2(vm, &u, &idx)) {
        if (!(u->flags & 0x1c00000)) {
            if (a >= 0)
                ((OhcUnit2 *)u)->f41efa0(a);
            if (b >= 0) {
                ((OhcUnit2 *)u)->f41dbd0(b, d, c);
                ((OhcUnit2 *)u)->f41dc10(1);
            }
        }
    }
}
