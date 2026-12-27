#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Sl::f527860()
{
    int *e = g_5cd18c.f52b540(f20);
    if (e == 0) {
        if (g_rec_5a8078[g_5a7d8c].state == 3 && (flags & 0x100) != 0)
            return 1;
        return 0;
    }
    return f00 != e[1];
}
