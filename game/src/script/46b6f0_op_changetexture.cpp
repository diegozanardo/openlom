#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_changetexture(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    lom_iptr s;
    if (W2c1ClrErr(vm)) {
        s = 0;
    } else if ((v.tag & 0xff) != 8) {
        vm->throw_error(0xe);
        s = 0;
    } else {
        s = LOM_SVQ(v);
    }
    v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ((B512300 *)g_5876d0)->f512300(s, x);
}
