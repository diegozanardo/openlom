#include "../../include/lom/unit.h"
#include "../frozen/a080a71934b7e9df.h"
void __cdecl op_getregiontoinvade(GameScript *vm)
{
    void *o = w4a3_f51d8e0();
    if (o == 0) {
        vm->set_error_message(g_573e7c);
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        int r = ((W4a3B51d560 *)o)->f51d560();
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
