#include "../../include/lom/unit.h"
#include "../frozen/d9495cb653590a3d.h"
void __cdecl op_terrainspritebartervalue(GameScript *vm)
{
    int x, f;
    float g;
    ScriptValue v = ((OhVMd *)vm)->pop_raise_inline();
    if (!script_value_decode(&v, &x, &f, &g)) {
        vm->throw_error(0xe);
        return;
    }
    OhdTsp3 *t = (OhdTsp3 *)g_state.find(x, 1);
    if (!t) {
        vm->set_error_message(g_573af4);
        VM_PUSH_LOCALVAL(vm, 1, 1);
        return;
    }
    int r = t->f50fe80();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
