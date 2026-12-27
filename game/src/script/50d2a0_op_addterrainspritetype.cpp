#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_d.h"
void __cdecl op_addterrainspritetype(GameScript *vm)
{
    OhdTS obj;
    obj.val = vm->pop_inline();
    if ((obj.val.tag & 0xff) == 0) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
        return;
    }
    int r = g_5cd304.f50d140(&obj);
    VM_PUSH_LOCALVAL(vm, 1, r);
    if (r < 0)
        vm->set_error_message(g_573ac4);
}
