#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern char g_5aa64c[];
extern char g_5ae958[];
void __fastcall reset_all_4b4570(G7Rt *t)
{
    t->f4b64d0();
    int i = 0;
    do {
        t->f4b6be0(i, -1);
        i++;
    } while (i < 16);
    ((G7Rs *)t)->f4b45f0();
    g_584440 = g_584444 = g_584448 = g_58444c = 0;
    ((G7GsB *)&g_state)->f483cd0();
    t->w4c10 = 0;
    ((G7M2 *)&g_5ae958)->f4a4b00(1);
    g_5851a0 = 0;
    ((G7Lv2 *)&g_5aa64c)->f4b1bc0(0);
}
