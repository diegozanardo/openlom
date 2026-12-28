#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
extern int g_5878bc, g_5878c0;
void __cdecl op_finescrollpixels(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int p;
    if (!vmc_dec_int(&a, &p)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue b = vm->pop_inline();
    int q;
    if (!vmc_dec_int(&b, &q)) {
        vm->throw_error(0xe);
        return;
    }
    /* A step that does not divide the block moves the units and trees less than the ground. */
    while (q > 0 && q < g_5878bc && g_5878bc % q) q++;
    while (p > 0 && p < g_5878c0 && g_5878c0 % p) p++;
    g_5878ac = q;
    g_5878b0 = p;
}
