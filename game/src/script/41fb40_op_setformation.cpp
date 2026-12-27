#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include <math.h>
#pragma intrinsic(atan2, sqrt)
void __cdecl op_setformation(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int n;
    if (!vmc_dec_int(&v, &n)) {
        vm->raise_error(0xe);
        return;
    }
    if (n < 1 || n > 15) {
        vm->set_error_message(g_555c4c);
        return;
    }
    OgFormation *p = g_5787b8.f41faf0(n, 0);
    OgFormation *q = p + (n - 1);
    for (int i = n - 1; i >= 0; i--, q--) {
        int ix, fx;
        float ff;
        {
            ScriptValue a = vm->pop_inline();
            if (!script_value_decode(&a, &ix, &fx, &ff)) {
                vm->throw_error(0xe);
                return;
            }
        }
        ScriptValue b = vm->pop_inline();
        double x;
        switch (b.tag & 0xff) {
        case 1: x = b.i; break;
        case 2: x = b.i * (1.0 / 256.0); break;
        case 4: x = b.f; break;
        default: vm->raise_error(0xe); return;
        }
        q->a = (float)atan2(ff, x);
        q->b = (float)sqrt(x * x + ff * ff);
    }
}
