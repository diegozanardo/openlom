#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_centeron(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int x, y;
    if (!vmc_dec_int(&a, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue b = vm->pop_inline();
    if (!vmc_dec_int(&b, &y)) {
        vm->throw_error(0xe);
        return;
    }
    ((B51ab30 *)g_5876d0)->f51ab30(y, x, (LOM_SCREEN_W / 2), (LOM_MAP_H / 2));
}
