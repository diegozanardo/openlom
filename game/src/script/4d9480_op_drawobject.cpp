#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c4.h"
extern char g_55c598[];
void __cdecl op_drawobject(GameScript *vm)
{
    int xx;
    ScriptValue v;
    int a, b, c;
    float f1, f2;
    W4C4_POP_R(vm, v);
    if (script_value_decode(&v, &a, (int *)&f1, &f2)) {
        W4C4_POP_R(vm, v);
        if (script_value_decode(&v, &b, (int *)&f2, &f1)) {
            W4C4_POP_T(vm, v);
            if (script_value_decode(&v, &c, (int *)&f2, &f1)) {
                W4C4_POP_T(vm, v);
                if (script_value_decode(&v, &xx, (int *)&f2, &f1)) {
                    *(volatile int *)&xx;
                    *(volatile int *)&xx;
                    *(volatile int *)&xx;

                    int *pg = (int *)((B491ec0 *)g_5a7b50)->f491ec0(xx);
                    if (pg == 0) {
                        vm->set_error_message(g_57260c);
                        return;
                    }
                    W4c4Ob *o = (W4c4Ob *)((W4c4B491c20 *)g_5a7b50)->f491c20(c);
                    if (o == 0) {
                        vm->set_error_message(g_55c598);
                        return;
                    }
                    if (o->f4935c0(pg, b, a, -1, 1) == 0)
                        vm->set_error_message(g_572614);
                    return;
                }
            }
        }
    }
    vm->throw_error(0xe);
}
