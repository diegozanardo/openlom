#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumchildren(GameScript *vm)
{
    ScriptValue v = vm->pop();
    unsigned t = v.tag;
    if (vmc_41da00(vm) == 0) {
        if ((char)t != 6 || (t & 0x100)) {
            vm->throw_error(0x12);
            t = 0;
        }
    } else {
        t = 0;
    }
    if ((char)t == 6 && !(t & 0x100)) {
        int id;
        {
            ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
            int f; float g;
            if (!script_value_decode(&a, &id, &f, &g)) { vm->throw_error(0xe); return; }
        }
        if (id == -3)
            id = ( lom_cld ( 8 , & OG_FLD(g_5ae94c, 80 ) ));
        Entity *d = g_state.find(id, 3);
        Entity *c = g_state.find(id, 2);
        if (d == 0 && c == 0)
            vm->set_error_message(g_556824);
        else if (d != 0)
            ((OgX *)d)->f4526a0(vm, t, LOM_SVV(v));
        else if (c != 0)
            ((OgX *)c)->f4526a0(vm, t, LOM_SVV(v));
    }
}
