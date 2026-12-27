#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
void G7Map::f4aaf50(int a, int b, int c)
{
    if (g_sort_mode != 2) {
        int i = 0;
        if (0 < loc_count) {
            int rr = g_5af144 * g_5af144;
            do {
                int x = i % g_5ae9c4 - lw / 2;
                int y = i / g_5ae9c4 - lh / 2;
                if (x * x + y * y > rr) {
#ifdef __LP64__
                    cells[i].vis =
#else
                    *(unsigned short *)((char *)cells + 2 + i * 8) =
#endif
                        *(unsigned short *)((char *)this + (136));
                    if (a != 0)
                        *LOM_LOCP(locs, i) |= 0x200;
                }
                i++;
            } while (i < loc_count);
        }
    }
}
