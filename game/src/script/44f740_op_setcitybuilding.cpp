#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_setcitybuilding(GameScript *vm)
{
    int b, v, x;
    {
        ScriptValue a = vm->pop_inline();
        if (!vmc_dec_int(&a, &b)) { vm->raise_error(0xe); return; }
    }
    {
        ScriptValue c = vm->pop_inline();
        int f; float g;
        if (!script_value_decode(&c, &v, &f, &g)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue d = vm->pop_inline();
        if (!vmc_dec_int(&d, &x)) { vm->raise_error(0xe); return; }
    }
    if (x == -3)
        x = ( lom_cld ( 8 , & OG_FLD(g_5ae94c, 80 ) ));
    ((OgGS *)&g_state)->f44f1c0(x, v, b, (Entity *)-1, -1);
}
