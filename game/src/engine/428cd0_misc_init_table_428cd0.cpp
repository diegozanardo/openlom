#include "../../include/lom/unit.h"
#ifdef __LP64__
#include "../../include/lom/game/army/turn_lists.h"
#else
#include "../../include/lom/game/core/engine.h"
#endif
#include "../../include/lom/lp64.h"
struct G1DPair {
    int a, b;
};
extern G1DPair g_tab_5788d0[];
void misc_init_table_428cd0()
{
    g_tab_5788d0[0].a = LOM_VOFF(G1CRec80, 0x0);
    g_tab_5788d0[0].b = 0;
    g_tab_5788d0[1].a = 0x4;
    g_tab_5788d0[1].b = 5;
    g_tab_5788d0[2].a = (16);
    g_tab_5788d0[2].b = 0;
    g_tab_5788d0[3].a = (20);
    g_tab_5788d0[3].b = 0;
    g_tab_5788d0[4].a = (24);
    g_tab_5788d0[4].b = 0;
    g_tab_5788d0[5].a = (28);
    g_tab_5788d0[5].b = 0;
    g_tab_5788d0[6].a = (32);
    g_tab_5788d0[6].b = 0;
    g_tab_5788d0[7].a = (36);
    g_tab_5788d0[7].b = 0;
    g_tab_5788d0[8].a = (40);
    g_tab_5788d0[8].b = 0;
    g_tab_5788d0[9].a = 0x24;
    g_tab_5788d0[9].b = 7;
    g_tab_5788d0[10].a = 0x2c;
    g_tab_5788d0[10].b = 7;
    g_tab_5788d0[11].a = 0x34;
    g_tab_5788d0[11].b = 7;
    g_tab_5788d0[12].a = 0x3c;
    g_tab_5788d0[12].b = 7;
    g_tab_5788d0[13].a = 0x44;
    g_tab_5788d0[13].b = 7;
    g_tab_5788d0[14].a = 0x4c;
    g_tab_5788d0[14].b = 7;
    g_tab_5788d0[15].a = 0x54;
    g_tab_5788d0[15].b = 7;
    g_tab_5788d0[16].a = 0x5c;
    g_tab_5788d0[16].b = 7;
    g_tab_5788d0[17].a = 0x64;
    g_tab_5788d0[17].b = 7;
    g_tab_5788d0[18].a = 0x6c;
    g_tab_5788d0[18].b = 7;
    g_tab_5788d0[19].a = 0x74;
    g_tab_5788d0[19].b = 7;
    g_tab_5788d0[20].a = (132);
    g_tab_5788d0[20].b = 0;
    g_tab_5788d0[21].a = 0;
    g_tab_5788d0[21].b = -1;
}
