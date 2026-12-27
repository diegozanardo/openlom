#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_proc_ms(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    unsigned t = v.tag & 0xff;
    if (t == 0)
        return;
    if (t == 6) {
        VM_PUSH_LOCALVAL(vm, 1, ((ScriptProc *)v.p)->ms);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
