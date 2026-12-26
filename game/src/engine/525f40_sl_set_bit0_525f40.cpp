#include "../../include/lom/unit.h"
#include "../frozen/14ba969ad97f47b8.h"
int G12Sl::f525f40(int v)
{
    if (def == 0)
        return 0;
    if (v)
        def->f8 |= 1;
    else
        def->f8 &= ~1u;
    return 1;
}
