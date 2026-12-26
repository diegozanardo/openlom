#include "../../include/lom/unit.h"
#include "../frozen/2b769eecb08d716e.h"
extern const char g_55d8cc[];
int G8Bs::f4beef0(int i)
{
    if (i >= 0 && i < cnt)
        return (1 << (i & 0x1f) & data[i >> 5]) != 0;
    ((G8Rd *)&g_res)->f5047d0(g_55d8cc);
    return 0;
}
