#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
int G6Lst::f498720(int idx)
{
    if (idx < 0 || idx >= 10)
        return 1;
    G6Nd *n = bk[idx].head;
    if (n == 0)
        return 1;
    for (; n != 0; n = n->next)
        if (n->it->f68 == 0xc)
            return 0;
    return 1;
}
