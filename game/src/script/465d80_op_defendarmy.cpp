#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/lp64.h"
void __cdecl op_defendarmy(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int b;
    float fc, f10;
    GameScript *g = vm;
    ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), (int *)&fc, &f10))
        goto err;
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &b, (int *)&f10, &fc)) {
err:
        g->throw_error(0xe);
        return;
    }
    if (LOM_SLOT(vm) != b) {
        char *o1 = ((B482ac0 *)g_5aa12c)->f482ac0(b, 0);
        if (o1 != 0) {
            char *o2 = ((B482ac0 *)g_5aa12c)->f482ac0(LOM_SLOT(vm), 0);
            if (o2 != 0 && *(int *)(o1 + (144)) == *(int *)(o2 + (144)))
                ((B404ee0 *)g_5aa12c)->f404ee0(o1, o2);
        }
    }
}
