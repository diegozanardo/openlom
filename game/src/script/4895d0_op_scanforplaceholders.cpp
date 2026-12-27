#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/lp64.h"
void __cdecl op_scanforplaceholders(GameScript *vm)
{
    ScriptValue p = vm->pop_inline();
    if ((char)p.tag == 0)
        return;
    char c;
    lom_svpay pay;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        c = (char)s[n - 1].tag;
        pay = LOM_SVV(s[n - 1]);
    } else {
        vm->throw_error(6);
        c = 0;
    }
    int e = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    char *str = 0;
    if (e == 0 && (str = LOM_SVA(char *, pay), c != 8)) {
        vm->throw_error(0xe);
        str = 0;
    }
    ((B489560 *)g_5aa12c)->f489560(str, p.tag, LOM_SVV(p));
}
