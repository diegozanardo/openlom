#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
struct B492790 { int *f492790(int) __asm__("__ZN8G6ImpArr7f492790Ei"); };
void __cdecl op_getslider(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    int *o = ((B492790 *)g_5a7b50)->f492790(x);
    if (o == 0) {
        vm->set_error_message(g_5730b0);
        return;
    }
    if (*o < 0)
        return;
    int *p = o + 5;
    int i = 0;
    do {
        VM_PUSH_LOCALVAL(vm, 1, *p);
        i++;
        p++;
    } while (i <= *o);
}
