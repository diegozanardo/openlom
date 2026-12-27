#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/game/script/ops_w2d_p2.h"
void __cdecl op_arrow_scroll(GameScript *vm)
{
    int a, d;
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    v = vm->pop_inline();
    if (!vmc_dec_int(&v, &d)) {
        vm->throw_error(0xe);
        return;
    }
    switch (d) {
    case 0:
        g_587878 += a;
        if (g_587878 > 0x5f0) g_587878 = 0x5f0;
        break;
    case 1:
        g_587874 -= a;
        if (g_587874 < -0xb40) g_587874 = -0xb40;
        break;
    case 2:
        g_587878 -= a;
        if (g_587878 < -0x5f0) g_587878 = -0x5f0;
        break;
    case 3:
        g_587874 += a;
        if (g_587874 > 0xb40) g_587874 = 0xb40;
        break;
    }
    ((B51ab90_d2 *)g_5876d0)->f51ab90();
}
