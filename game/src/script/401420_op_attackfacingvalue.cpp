#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_attackfacingvalue(GameScript *vm)
{
    U *o = g_5787ac;
    if (g_5787b0 == 0 || o == 0) {
        ScriptValue v;
        v.tag = 1;
        v.i = 0;
        int n = vm->sp;
        if (n != 0) {
            n--;
            vm->sp = n;
            vm->stack[n] = v;
            return;
        }
    } else {
        int b = *(int *)((char *)g_5787b0 + (56));
        int a = o->f1c;
        W4a4ObjB *t = o->f4c6fc0();
        int r = (t->f4a8b50(a, b) - o->f44) & 7;
        if (r > 4)
            r = 8 - r;
        ScriptValue v;
        v.tag = 1;
        v.i = r;
        int n = vm->sp;
        if (n != 0) {
            n--;
            vm->sp = n;
            vm->stack[n] = v;
            return;
        }
    }
    vm->throw_error(3);
}
