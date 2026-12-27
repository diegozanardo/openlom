#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_locationoffsetgetlocation(GameScript *vm)
{
    LOM_SLOTP_DECL(char, vm)
    int a, b, c;
    int f1, f2;
    float f3, f4;
    GameScript *g = vm;
    ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &a, &f1, &f3))
        goto err;
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &b, &f2, &f4))
        goto err;
    v = g->pop_inline();
    if (!script_value_decode(&v, &c, &f1, &f3)) {
err:
        g->throw_error(0xe);
        return;
    }
    if (f41be40(g, LOM_SLOTP_ADDR(int *, vm))) {
        int r = f45a100(c, b, a, *(int *)((char *)LOM_SLOTP(vm) + ( 136 )));
        VM_PUSH_LOCALVAL(g, 1, r);
    }
}
