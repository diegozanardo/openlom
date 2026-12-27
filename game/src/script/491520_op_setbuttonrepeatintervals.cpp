#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_setbuttonrepeatintervals(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a, b;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue w = vm->pop_inline();
    if (!vmc_dec_int(&w, &b)) {
        vm->throw_error(0xe);
        return;
    }
    g_55c330 = b;
    if (g_55c330 < 10)
        g_55c330 = 10;
    else if (g_55c330 > 40)
        g_55c330 = 40;
    g_55c334 = a;
    if (g_55c334 < 0)
        g_55c334 = 0;
    else if (g_55c334 > 10)
        g_55c334 = 10;
}
