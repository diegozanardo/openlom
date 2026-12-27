extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern float g_54d6b8;
struct G3AMap : Map {
    float map_neighbour_avg(int x, int y);
};
float G3AMap::map_neighbour_avg(int x, int y)
{
    int d[16] = {-1, -1, 0, -1, 1, -1, 1, 0, 1, 1, 0, 1, -1, 1, -1, 0};
    int i = 0;
    int n = 0;
    float sum = 0.0f;
    int *p = d + 1;
    int c = 8;
    do {
        int a = p[-1] + x;
        int b = y + *p;
        if (a >= 0 && a < lw && b >= 0 && b < lh) {
            int k = cell_index(a, b);
            n++;
            sum = cells[k].elev + sum;
        }
        p += 2;
        c--;
    } while (c != 0);
    if (n > 0)
        return sum / (float)n;
    return g_54d6b8;
}
