extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p3.h"
#include "lom_enhanced_game.h"
void __cdecl op_barterpropose(GameScript *vm)
{
    int id = ((volatile Rec400 *)g_5a7d90)[g_5a7d8c].f0;
    W4a3Bs save = *(W4a3Bs *)g_584cd4;
    if (((W4a3B4321d0 *)g_584cd4)->f4321d0(id)) {
        lom_trade_offer_keep(g_584cd4);
        ((W4a3B431a10 *)g_5aa12c)->f431a10(g_584cd4);
    } else
        vm->set_error_message(g_555ff0);
    *(W4a3Bs *)g_584cd4 = save;
}
