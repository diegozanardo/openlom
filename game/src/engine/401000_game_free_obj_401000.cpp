#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
void __cdecl game_free_obj_401000(void *p)
{
    if (p != 0)
        eng_dbg_free(p, eng_dbg_file, 0x3eb, 0);
}
