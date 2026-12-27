#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
void __cdecl op_setcurrenttickalarmdata(GameScript *vm)
{
    int id, fx;
    float ff;
    ScriptValue first = vm->pop_inline();
    if ((first.tag & 0xff) == 0)
        return;
    ScriptValue v = vm->pop_inline();
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->throw_error(0xe);
        return;
    }
    B410d10 *obj = g_5aee88;
    if (obj == 0) {
        vm->set_error_message(g_5557c8);
        return;
    }
    vm_push_valarg(vm, first);
    ((B410cf0 *)obj)->f410cf0(vm, id);
}
