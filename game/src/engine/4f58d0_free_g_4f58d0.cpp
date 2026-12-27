#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern char g_573258[];
extern void *g_584ac8;
extern int g_584acc;
void free_g_4f58d0()
{
    if (g_584ac8 != 0) {
        eng_dbg_free(g_584ac8, g_573258, 0x3f6, 0);
        g_584ac8 = 0;
        g_584acc = 0;
    }
}
