#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d_p3.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setcurrentturnalarmdata(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if ((v.tag & 0xff) == 0)
        return;
    int a;
    {
        int i1;
        float f1;
        ScriptValue w = vm->pop_inline();
        if (!script_value_decode(&w, &a, &i1, &f1)) {
            vm->throw_error(0xe);
            return;
        }
    }
    B410d30 *o = (B410d30 *)g_5aee9c;
    if (o == 0) {
        vm->set_error_message(g_5557c8);
        return;
    }
    LOM_PUSHCOPY(vm, v);
    o->f410d30(vm, a);
}
