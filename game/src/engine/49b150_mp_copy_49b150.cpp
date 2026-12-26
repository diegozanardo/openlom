#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
int G6Mp::f49b150(int dst, int src)
{
    if (map == 0 || dst < 0 || dst >= n)
        return 0;
    map[dst] = map[src];
    return 1;
}
