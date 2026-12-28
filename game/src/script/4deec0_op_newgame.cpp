#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
#include "lom_enhanced_game.h"
#ifdef __LP64__
extern "C" void lom_autosave_fresh(void);
#endif
void __cdecl op_newgame(GameScript *vm)
{
    lom_trade_offer_forget();
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ((B481820 *)g_5aa12c)->f481820(x);
#ifdef __LP64__
    lom_autosave_fresh();
#endif
}
