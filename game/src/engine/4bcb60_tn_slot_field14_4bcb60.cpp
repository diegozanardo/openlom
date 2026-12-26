#include "../../include/lom/unit.h"
#include "../frozen/2b769eecb08d716e.h"
int G8Tn::f4bcb60(int i)
{
    char *e;
    if (i < 0 || i >= 16)
        e = 0;
    else
        e = (char *)this + ((lom_ix(i * 0x88) - 0) / 136 * 152 + 0) + (3440);
    if (e == 0)
        return 0;
    return *(int *)(e + 0x14);
}
