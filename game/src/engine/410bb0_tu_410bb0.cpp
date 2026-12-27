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
extern int g_578158, g_57815c, g_578160, g_578164, g_578168, g_57816c, g_578170, g_578174, g_578178, g_57817c, g_578180, g_578184;
void tu_410bb0()
{
    g_578160 = LOM_VOFF(G1BNodeA, 0x4);
    g_578158 = LOM_VOFF(G1BNodeA, 0x0);
    g_57815c = 0;
    g_578164 = 0;
    g_578168 = LOM_VOFF(G1BNodeA, 0x8);
    g_57816c = 0;
    g_578170 = LOM_VOFF(G1BNodeA, 0xc);
    g_578174 = 0;
    g_578178 = 0x10;
    g_57817c = 7;
    g_578180 = 0;
    g_578184 = -1;
}
