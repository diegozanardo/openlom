#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_addblankitem(GameScript *vm)
{
    EngDialog *d;
    if (!fetch_dialog(vm, &d))
        return;
    int r = ((W2Dl *)d)->f48d840();
    if (r < 0)
        vm->set_error_message(g_55c478);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
