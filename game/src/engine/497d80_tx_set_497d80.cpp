#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
int G6Tx::f497d80(int v)
{
    int r = f498110();
    int t = f497940();
    if (v < t && v > -1) {
        t -= r;
        if (v > t)
            v = t;
        cur = v;
    }
    return cur;
}
