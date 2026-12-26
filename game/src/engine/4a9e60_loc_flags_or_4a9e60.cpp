#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
#include "../../include/lom/lp64.h"
void G7Map::f4a9e60(unsigned a, unsigned b)
{
    int i = 0;
    if (0 < loc_count) {
        do {
            unsigned *p = LOM_LOCP(locs, i);
            unsigned f = *p;
            if ((f & a) != 0)
                *p = b | f;
            i++;
        } while (i < loc_count);
    }
}
