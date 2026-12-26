#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
extern lom_iptr g_583610;
int __fastcall win_cur_index_48df90(lom_iptr p)
{
    if (g_583610 != 0) {
        int i = 0;
        if (0 < LOM_WN(p)) {
            lom_iptr q = LOM_WKIDS(p);
            for (; i < LOM_WN(p); i++, q += LOM_URSZ) {
                if (g_583610 == q)
                    return i;
            }
        }
    }
    return -1;
}
