#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
#include "../../include/lom/lp64.h"
int G7Map::f4abe50(int i, int b)
{
    int m = 1 << b;
    return ((unsigned char)*LOM_LOCP(locs, i) & (unsigned char)m) != 0;
}
