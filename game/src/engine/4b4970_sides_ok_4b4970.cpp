#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int __fastcall g7_4b4970(G7Bb *b)
{
    int r = 0;
    G7Pp *a = (g_5aa7d4 < 0 || g_5aa7d4 >= 16) ? 0 : (G7Pp *)&g_state.players[g_5aa7d4];
    G7Pp *c = (g_5aadb0 < 0 || g_5aadb0 >= 16) ? 0 : (G7Pp *)&g_state.players[g_5aadb0];
    if (a != 0 && c != 0) {
        int x = a->f15dc;
        int y = (b->n != 0) ? b->n->f4b7dd0() : 1;
        if (x == y && (a->f15d8 & 2) == 0)
            r = 1;
        else {
            int x2 = c->f15dc;
            int y2 = (b->n != 0) ? b->n->f4b7dd0() : 1;
            if (x2 == y2 && (c->f15d8 & 2) == 0)
                r = 1;
        }
    }
    return r;
}
