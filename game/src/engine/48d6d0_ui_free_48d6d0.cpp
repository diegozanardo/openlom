#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
extern lom_iptr g_583610;
void G5Ui::f48d6d0()
{
    lom_iptr p = LOM_WKIDS(this);
    if (p != 0) {
        if (g_583610 != 0) {
            for (int i = 0; i < LOM_WCAP(this); i++, p += LOM_URSZ) {
                if (g_583610 == p) {
                    g_583610 = 0;
                    break;
                }
            }
        }
        if (LOM_WKIDS(this) != 0)
            eng_dbg_free(LOM_I2P(void *, LOM_WKIDS(this)), eng_dbg_file, 0x3f6, 0);
        LOM_WKIDS(this) = 0;
        LOM_WN(this) = 0;
        LOM_WCAP(this) = 0;
    }
}
