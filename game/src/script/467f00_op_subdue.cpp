#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d_p3.h"
void __cdecl op_subdue(GameScript *vm)
{
    int a, b;
    {
        int i1;
        float f1;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &b, &i1, &f1)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        int i2;
        float f2;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &a, &i2, &f2)) {
            vm->throw_error(0xe);
            return;
        }
    }
    char *o1 = ((B482ac0 *)g_5aa12c)->f482ac0(a, 0);
    if (o1 != 0) {
        char *o2 = ((B482ac0 *)g_5aa12c)->f482ac0(b, 0);
        if (o2 != 0 && *(int *)(o1 + (144)) != *(int *)(o2 + (144))) {
            int i = *(int *)(o1 + (384));
            char *r;
            if (i < 0 || i >= g_5cd2f0 || g_5cd2f4 == 0)
                r = 0;
            else
                r = g_5cd2f4 + ((lom_ix(i * 1000) - 0) / 1000 * 1104 + 0);
            if (*(int *)(r + (40)) & 0x800)
                ((B4051f0 *)g_5aa12c)->f4051f0(o1, o2);
        }
    }
}
