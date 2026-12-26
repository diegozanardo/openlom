#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
int G6Mp::f49b110(int idx)
{
    if (idx < 0 || idx >= n)
        return 0;
    if (map == 0)
        return 1;
    return map[idx] >= 0;
}
