#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/lp64.h"
extern lom_iptr g_583610;
int __fastcall win_cur_index_48df90(lom_iptr p)
{
    if (g_583610 != 0) {
        int i = 0;
        if (0 < (((lom_win *)(p))->f50)) {
            lom_iptr q = (((lom_win *)(p))->f4c);
            for (; i < (((lom_win *)(p))->f50); i++, q += LOM_URSZ) {
                if (g_583610 == q)
                    return i;
            }
        }
    }
    return -1;
}
