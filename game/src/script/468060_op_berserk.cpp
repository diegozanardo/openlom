#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/game/script/ops_w2d_p2.h"
void __cdecl op_berserk(GameScript *vm)
{
    int a;
    struct { int b; float f10; float fc; ScriptValue v; } T;
    T.v = ((W2c1VM *)vm)->pop_raise_inline();
    if (!script_value_decode(&T.v, &T.b, (int *)&T.fc, &T.f10)) {
        vm->throw_error(0xe);
        return;
    }
    T.v = ((W2c1VM *)vm)->pop_raise_inline();
    if (!script_value_decode(&T.v, &a, (int *)&T.f10, &T.fc)) {
        vm->throw_error(0xe);
        return;
    }
    char *o1 = ((B482ac0 *)g_5aa12c)->f482ac0(a, 0);
    if (o1 != 0) {
        char *o2 = ((B482ac0 *)g_5aa12c)->f482ac0(T.b, 0);
        if (o2 != 0 && *(int *)(o1 + (144)) != *(int *)(o2 + (144))) {
            int i = *(int *)(o1 + (384));
            char *t = (i >= 0 && i < g_5cd2f0 && g_5cd2f4 != 0) ? g_5cd2f4 + ((lom_ix(i * 0x3e8) - 0) / 1000 * 1104 + 0) : 0;
            if (*(unsigned *)(t + (40)) & 0x200)
                ((B4050e0_d2 *)g_5aa12c)->f4050e0(o1, o2);
        }
    }
}
