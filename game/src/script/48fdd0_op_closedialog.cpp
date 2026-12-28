#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
#ifdef __LP64__
extern "C" void lom_native_dd_closing(void);
#endif
void __cdecl op_closedialog(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
#ifdef __LP64__
    lom_native_dd_closing();
#endif
    if (!((B4fffc0 *)&g_584ae8)->f4fffc0(id))
        vm->set_error_message(g_55c42c);
}
