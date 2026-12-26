#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
int G7Sl::f4a2d20(int n)
{
    if (n < 1)
        return 0;
    f4a2c10();
    p14 = (int *)eng_dbg_alloc(n << 9, eng_dbg_file, 0x3fa, 0);
    if (p14 == 0)
        return 0;
    nc = n;
    n10 = 0;
    return 1;
}
