#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/types/c_d1fr.h"
struct G10Bt {
#ifdef __LP64__
    char p[0x698];
    char lom_gap_0[224]; G6Dds *surf;
    char q[0x2dd4 - 0x6a0];
#else
    char p[0x68c];
    G6Dds *surf;
    char q[0x2dd4 - 0x690];
#endif
    char lom_gap_1[540]; int w;
    int h;
    char r[0x22ff4 - 0x2ddc];
    char lom_gap_2[92]; int on;
    void paint_504b80();
};
void G10Bt::paint_504b80()
{
    if (on) {
        G6Pl t(surf);
        ((D1Fr &)t).fill_rect(0, 0, w * 2 + LOM_SCREEN_W, h * 2 + LOM_MAP_H, 0);
    }
}
