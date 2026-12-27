#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/lp64.h"
struct B435a10 { void f435a10(GameScript *vm, int n, unsigned tag, lom_svpay p) __asm__("__ZN9G2aBarter7f435a10EP5G2aVmij9lom_svpay"); };
void __cdecl op_enumspellsinbarter(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    if ((char)a.tag != 0) {
        ScriptValue b = vm->pop_inline();
        int n;
        if (!vmc_dec_int_tp(b.tag, b.i, &n)) {
            vm->throw_error(0xe);
            return;
        }
        ((B435a10 *)g_584cd4)->f435a10(vm, n, a.tag, LOM_SVV(a));
    }
}
