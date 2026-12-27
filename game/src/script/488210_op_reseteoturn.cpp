#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_reseteoturn(GameScript *vm)
{
    g_vm_5a7b78->exec_value(g_5aa160.tag, LOM_SVV(g_5aa160));
    int x;
    {
        ScriptValue v;
        W4B2_POP(vm, v, raise_error);
        int fx;
        float ff;
        if (!script_value_decode(&v, &x, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    for (int i = 0; i < 8; i++) {
        EngPlayerRec *p = ((W4b2Game *)g_5aa12c)->player(i);
        if (p != 0 && !(*(int *)(p->b + (5920)) & 1) && (*(int *)(p->b + (5920)) & 0x80) != 0x80)
            ((W4b2Game *)g_5aa12c)->f487ed0(*(int *)(p->b + (5880)), x);
    }
    ((W4b2_5007e0 *)&g_584ae8)->f5007e0(1);
}
