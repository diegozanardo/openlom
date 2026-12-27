#define LOM_VIEW_battle_combat_time_777 p -> i
#define LOM_VIEW_battle_combat_time_782 p -> i
#define LOM_VIEW_battle_combat_time_819 p -> i
#define LOM_VIEW_battle_combat_time_869 v . i
#define LOM_VIEW_battle_combat_time_904 s [ n ] . tag = t
#define LOM_VIEW_battle_combat_time_905 s [ n ] . i = p
#define LOM_VIEW_battle_combat_time_940 p -> i
#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#include "../../include/lom/game/battle/combat_time.h"
#endif
extern int g_578188, g_57818c, g_578190, g_578194, g_578198, g_57819c, g_5781a0, g_5781a4, g_5781a8, g_5781ac, g_5781b0, g_5781b4, g_5781b8, g_5781bc;
void tu_410c80()
{
    g_578190 = LOM_VOFF(G1BNodeB, 0x4);
    g_578188 = LOM_VOFF(G1BNodeB, 0x0);
    g_57818c = 0;
    g_578194 = 0;
    g_578198 = LOM_VOFF(G1BNodeB, 0x8);
    g_57819c = 0;
    g_5781a0 = LOM_VOFF(G1BNodeB, 0xc);
    g_5781a4 = 0;
    g_5781a8 = LOM_VOFF(G1BNodeB, 0x10);
    g_5781ac = 0;
    g_5781b0 = 0x14;
    g_5781b4 = 7;
    g_5781b8 = 0;
    g_5781bc = -1;
}
