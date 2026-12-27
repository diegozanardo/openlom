#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
#include "../../include/lom/types/c_g9sp.h"
int __stdcall army_set_cmd_move_blk_404da0(unsigned id, int a)
{
    unsigned fb;
    char c;
    Entity *e = g_state.find(id, 0);
    if (e == 0)
        return 0;
    int t = ((G9Sp *)e)->f4ee130(a);
    g_state.map.get_flagword(&id, e->location);
    g_state.map.get_flagword(&fb, t);
    if ((id & 0x200000) != 0 || (c = 8, (fb & 0x200000) != 0))
        c = 9;
    PF(e, short, 378) = (short)t;
    PF(e, char, 376) = c;
    PF(e, char, 377) = 0;
    return 1;
}
