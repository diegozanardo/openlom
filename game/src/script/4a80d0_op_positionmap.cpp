#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_positionmap(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int a, b;
    float fa, fb;
    GameScript *g = vm;
    ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &a, (int *)&fb, &fa))
        goto err;
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &b, (int *)&fa, &fb))
        goto err;
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), (int *)&fa, &fb)) {
err:
        g->throw_error(0xe);
        return;
    }
    int n = g_5ae9c4;
    int c = LOM_SLOT(vm);
    ((B51ab30 *)g_5876d0)->f51ab30(c % n, c / n, b, a);
}
