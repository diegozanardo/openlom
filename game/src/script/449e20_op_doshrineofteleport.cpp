#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
void __cdecl op_doshrineofteleport(GameScript *vm)
{
    int a, b, c;
    float f;
    {
        ScriptValue p = vm->pop_inline();
        if (!vmc_dec_int(&p, &a)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop_inline();
        if (!script_value_decode(&v, &b, &c, &f)) {
            vm->throw_error(0xe);
            return;
        }
    }
    char *r = ((B482ac0 *)g_5aa12c)->f482ac0(b, 2);
    if (r)
        ((B448f50 *)r)->f448f50(a);
}
