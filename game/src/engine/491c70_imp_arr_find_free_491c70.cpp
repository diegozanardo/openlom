#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
int G6ImpArr::f491c70()
{
    for (int i = 0; i < cnt; i++) {
        if (p[i].kind == 0)
            return i;
    }
    return -1;
}
