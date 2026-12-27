#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_aimedattack(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int b;
    float fc, f10;
    GameScript *g = vm;
    ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &b, (int *)&fc, &f10))
        goto err;
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), (int *)&f10, &fc)) {
err:
        g->throw_error(0xe);
        return;
    }
    char *o1 = ((B482ac0 *)g_5aa12c)->f482ac0(LOM_SLOT(vm), 0);
    if (o1 == 0)
        return;
    char *o2 = ((B482ac0 *)g_5aa12c)->f482ac0(b, 0);
    if (o2 == 0)
        return;
    if (*(int *)(o1 + (144)) == *(int *)(o2 + (144)))
        return;
    int i = *(int *)(o1 + (384));
    char *t = (i >= 0 && i < g_5cd2f0 && g_5cd2f4 != 0) ? g_5cd2f4 + ((lom_ix(i * 0x3e8) - 0) / 1000 * 1104 + 0) : 0;
    if (*(unsigned *)(t + (40)) & 0x1000)
        ((B405130 *)g_5aa12c)->f405130(o1, o2);
}
