#include "../../include/lom/unit.h"
#ifdef __LP64__
#include "../../include/lom/game/army/turn_lists.h"
#include "../../include/lom/game/items/artifacts.h"
#else
#include "../../include/lom/game/core/engine.h"
#endif
#include "../../include/lom/lp64.h"
struct G1DPair {
    int a, b;
};
extern G1DPair g_tab_578980[];
void misc_init_table_428ea0()
{
    g_tab_578980[1].a = LOM_VOFF(G1DNode, 0x4);
    g_tab_578980[0].a = LOM_VOFF(G1DNode, 0x0);
    g_tab_578980[0].b = 0;
    g_tab_578980[1].b = 0;
    g_tab_578980[2].a = LOM_VOFF(G1DNode, 0x8);
    g_tab_578980[2].b = 0;
    g_tab_578980[3].a = LOM_VOFF(G1DNode, 0x10);
    g_tab_578980[3].b = 0;
    g_tab_578980[4].a = LOM_VOFF(G1DNode, 0xc);
    g_tab_578980[4].b = 0;
    g_tab_578980[5].a = 0;
    g_tab_578980[5].b = -1;
}
