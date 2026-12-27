#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getunittypelevelrange(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    GameScript *g = vm;
    int d2, b, o1 = 0, o2 = 0;
    float f;
    ScriptValue v = ((W3a4VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &b, &f))
        goto bad;
    v = ((W3a4VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &d2, &b, &f)) {
    bad:
        g->throw_error(0xe);
        return;
    }
    ((B529a90 *)g_5aa12c)->f529a90(d2, LOM_SLOT(vm), &o1, &o2);
    VM_PUSH_LOCALVAL(g_vm_5a7b78, 1, o1);
    VM_PUSH_LOCALVAL(g_vm_5a7b78, 1, o2);
}
