#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_getcitydata(GameScript *vm)
{LOM_UNSHIFTED("src/vm/450bb0_op_getcitydata.cpp: view parted flow: V:__Z14op_getcitydataP10GameScript:e~2:58003@src/vm/450bb0_op_getcitydata.cpp + 0x0 as A:__Z7f4505a0P6EntityiiP10GameScript:0");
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
        ScriptValue c = vm->pop_inline();
        float g; int f;
        if (!script_value_decode(&c, &v3, (int *)&g, (float *)&f)) { vm->throw_error(0xe); return; }
    }
    Entity *e;
    if (v3 == -3)
        e = g_5ae94c;
    else
        e = g_state.find(v3, 3);
    f4505a0(e, v2, v1, vm);
}
