#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
extern char g_572988[];
void __cdecl op_setmodescale(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    float s;
    switch (a.tag & 0xff) {
    case 1:
        s = (float)a.i;
        break;
    case 2:
        s = (float)a.i * (1.0 / 256.0);
        break;
    case 4:
        s = a.f;
        break;
    default:
        goto bad;
    }
    {
        ScriptValue b = vm->pop_inline();
        int m;
        if (!vmc_dec_int_tp(b.tag, b.i, &m))
            goto bad;
        if (((B5059a0 *)&g_584ae8)->f5059a0(m, s) == 0)
            vm->set_error_message((const char *)&g_572988);
        return;
    }
bad:
    vm->throw_error(0xe);
}
