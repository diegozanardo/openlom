#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct __attribute__((aligned(8))) G5Scan {
    char p0[8];
    char lom_gap_0[8]; int on;
    char lom_gap_1[4]; char pc[0x18 - 0xc];
    char lom_gap_2[12]; int hi;
    char lom_gap_3[4]; char p1c[0x24 - 0x1c];
    char lom_gap_4[8]; int lo;
    void time_scan_481240();
};
void G5Scan::time_scan_481240()
{LOM_UNSHIFTED("src/eng/481240_time_scan_481240.cpp: view parted flow: V:__ZN6G5Scan16time_scan_481240Ev:e:56800@src/eng/481240_time_scan_481240.cpp + 0x0 as V:__ZN3Map17loc_find_of_classEii:e:51288@src/eng/4a8330_loc_find_of_class.cpp");
    if (on != 0) {
        for (int i = lo; i <= hi; i++) {
            Entity *e = g_state.find(i, 0);
            if (e != 0 && e->f4c1cf0_2() == 0)
                g_state.map.time_place_unit_481020(e);
        }
    }
}
