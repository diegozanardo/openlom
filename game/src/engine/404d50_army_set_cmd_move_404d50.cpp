#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
#include "../../include/lom/types/c_g9sp.h"
#ifdef __LP64__
extern "C" void lom_dbg_tn(const char *, long, long, long, long);
#endif
int __stdcall army_set_cmd_move_404d50(int id, int a)
{
    Entity *e = g_state.find(id, 0);
    if (e == 0)
        return 0;
    short r = (short)((G9Sp *)e)->f4ee130(a);
#ifdef __LP64__
    lom_dbg_tn("amv", id, a, lom_cld(8, &(e->location)), r);
#endif
    PF(e, char, 376) = 8;
    PF(e, char, 377) = 0;
    PF(e, short, 378) = r;
    return 1;
}
