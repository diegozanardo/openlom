#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/direct.h"
void __cdecl op_entersprite(GameScript *vm)
{LOM_UNSHIFTED("src/vm/43f870_op_entersprite.cpp: view parted flow: V:__Z14op_enterspriteP10GameScript:c:61684@src/vm/43f870_op_entersprite.cpp + 0x0 as A:__ZN4Self16bldg_link_43d490EP6Entity:t"); LOM_UNSHIFTED("src/vm/43f870_op_entersprite.cpp: view parted flow: V:__Z14op_enterspriteP10GameScript:d:61720@src/vm/43f870_op_entersprite.cpp + 0x0 as A:__ZN4Self16bldg_link_43d490EP6Entity:t"); LOM_UNSHIFTED("src/vm/43f870_op_entersprite.cpp: view parted flow: V:__Z14op_enterspriteP10GameScript:e:61756@src/vm/43f870_op_entersprite.cpp + 0x0 as A:__ZN4Self16bldg_link_43d490EP6Entity:t");
    int a, b;
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&s, &a, &f, &g)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&s, &b, (int *)&g, (float *)&f)) { vm->raise_error(0xe); return; }
    }
    Entity *x = g_state.find(a, 0);
    if (!x) {
        g_54d0f8(g_556668);
        return;
    }
    Entity *c = g_state.find(b, 2);
    Entity *d = g_state.find(b, 3);
    Entity *e = g_state.find(b, 1);
    if (c)
        ((OgBE *)x)->f4225a0(c, 1);
    else if (d)
        ((OgBE *)x)->f4225a0(d, 1);
    else if (e)
        ((OgBE *)x)->f4225a0(e, 1);
}
