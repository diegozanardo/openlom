#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p2.h"
void __cdecl op_opendialog(GameScript *vm)
{
    int id;
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    if (((W4a2B5056a0 *)&g_584ae8)->f5056a0(id)) {
        vm->set_error_message(g_55c3f0);
        return;
    }
    if (((W4a2B5056a0 *)&g_584ae8)->f505700(id)) {
        vm->set_error_message(g_55c3d0);
        return;
    }
    if (!((W4a2B5056a0 *)&g_584ae8)->f4ffcf0(id))
        vm->set_error_message(g_55c3bc);
}
