#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
void G7Map::f4a3800(int a, int b, int c, int d)
{
    int v1 = (int)(f53a110() * 80) / 0x8000;
    int x = ((c - a) >> 1) - 0x28 + a + v1;
    int v2 = (int)(f53a110() * 80) / 0x8000;
    int y = ((d - b) >> 1) - 0x28 + b + v2;
    f4a3360(a, b, x, y);
    f4a3360(x, y, c, d);
}
