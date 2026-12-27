#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76};
#include "../../include/lom/game/core/pools.h"
#include "../../include/lom/uslot.h"
void G12Z7::f52fd60()
{LOM_UNSHIFTED("src/eng/52fd60_z7_art3_52fd60.cpp: view unknown step: V:__ZN5G12Z77f52fd60Ev:p:98470@src/eng/52fd60_z7_art3_52fd60.cpp + 0x0 as T:G1DS12@src/eng/428c10_art_find_selected_428c10.cpp");
    int *p = f52d240();
    if (p != 0 && p[(36)] == f00) {
        int i = f52c8a0();
        if (i >= 0) {
            G12Ar2 *a = ((G12Sl *)(USLOT(p, i)))->f428c40();
            if (a != 0) {
                if (a->f42c500(p[(20)], i, 1) != 0)
                    a->f42c300(p[(20)], i);
            }
        }
    }
}
