#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_stealth(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int x;
    if (!vmc_dec_int_tp(a.tag, a.i, &x))
        goto bad;
    {
        ScriptValue b = vm->pop_inline();
        switch (b.tag & 0xff) {
        case 1:
            ((B407cc0 *)&g_registry)->f407cc0(b.i, x);
            return;
        case 2:
            ((B407cc0 *)&g_registry)->f407cc0(b.i >> 8, x);
            return;
        case 4:
            ((B407cc0 *)&g_registry)->f407cc0((int)b.f, x);
            return;
        }
    }
bad:
    vm->throw_error(0xe);
}
