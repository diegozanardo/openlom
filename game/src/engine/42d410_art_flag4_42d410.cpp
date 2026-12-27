#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
extern G1DCmb g_5aa12c;
struct __attribute__((aligned(8))) G1DS42d410 {
    char p[8];
    char lom_gap_0[8]; int ty;
    int art_flag4_42d410();
};
int G1DS42d410::art_flag4_42d410()
{
    G1DCls4 *c = ((G1DCls4 *)g_5aa12c.n4d40)->f4efe80(ty);
    if (c != 0 && (PF(c, unsigned char, 0) & 4) != 0)
        return 1;
    return 0;
}
