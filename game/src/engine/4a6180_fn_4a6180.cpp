#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct O4a6180 {
    int f519da0(int a, int b, int *c) __asm__("__ZN4N5Vw7f519da0EiiPi");
};
extern O4a6180 g_5876d0;
struct MapX4a6180 : Map {
    int fn_4a6180(int a, int b);
};
int MapX4a6180::fn_4a6180(int a, int b)
{
    if (cells_count == 0)
        return -1;
#ifdef __LP64__
    int c[2];
    c[0] = a;
    c[1] = b;
    int v = g_5876d0.f519da0(a, b, c);
    return loc_index(v % cw + (c[0] >> 8), v / cw + (c[1] >> 8));
#else
    int v = g_5876d0.f519da0(a, b, &a);
    return loc_index(v % cw + (a >> 8), v / cw + (b >> 8));
#endif
}
