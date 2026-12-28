#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
#include "../../include/lom/lp64.h"
#include "lom_enhanced_game.h"
extern "C" int lom_save_whole(const char *path);
void __cdecl op_loadgame(GameScript *vm)
{
    lom_trade_offer_forget();
    ScriptValue v = vm->pop_inline();
    lom_iptr s;
    if (W2c1ClrErr(vm)) {
        s = 0;
    } else if ((v.tag & 0xff) == 8) {
        s = LOM_SVQ(v);
    } else {
        vm->throw_error(0xe);
        s = 0;
    }
    if (s) {
        if (lom_save_whole(LOM_I2P(const char *, s)) && ((B483120 *)g_5aa12c)->f483120(s)) {
            VM_PUSH_LOCALVAL(vm, 1, -1);
        } else {
            VM_PUSH_LOCALVAL(vm, 1, 0);
        }
    }
}
