#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
void G7Hm::f4b15e0(unsigned char *map, G7AC *e)
{
    int r;
    if (e->f4205e0() != 0) r = e->f420600();
    else r = g_555148;
    int pos = *(int *)((char *)e + (56));
    int cx = pos % w;
    int cy = pos / w;
    int y0 = cy - r;
    if (y0 < 0) y0 = 0;
    int y1 = cy + r;
    if (y1 >= h) y1 = h - 1;
    int x0 = cx - r;
    if (x0 < 0) x0 = 0;
    int x1 = cx + r;
    if (x1 >= w) x1 = w - 1;
    for (int y = y0; y < y1; y++) {
        for (int x = x0; x < x1; x++) {
            int i = y * w + x;
            int d = (int)sqrt((double)((x - cx) * (x - cx) + (y - cy) * (y - cy)));
            int v;
            if (d <= 2) v = 6;
            else v = ((d > 5) - 1 & 2) + 2;
            if (v + map[i] > 0xff) map[i] = 0xff;
            else map[i] = map[i] + v;
        }
    }
}
