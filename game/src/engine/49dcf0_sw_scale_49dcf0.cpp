#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
int G6Sw::f49dcf0(int a, int b)
{
    int c = f49d980();
    int r = (c * a + (b >> 1)) / b;
    if (r >= c)
        r -= c;
    return r;
}
