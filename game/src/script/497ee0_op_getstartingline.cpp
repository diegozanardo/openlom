#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_getstartingline(GameScript *vm)
{
    EngObj498040 *o;
    if (fetch_498040(vm, &o)) {
        if (o == 0) {
            vm->set_error_message(g_55c6f4);
            return;
        }
        int r = ((W2Ln *)o)->f497dc0();
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
