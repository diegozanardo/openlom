#include "../../include/lom/unit.h"
#include "../frozen/2b769eecb08d716e.h"
extern const char g_55d8cc[];
int G8Bs::f4befb0(int i)
{
    if (i >= 0 && i < cnt) {
        int *p = data + (i >> 5);
        int m = ~(1 << (i & 0x1f));
        *p = *p & m;
        return 1;
    }
    ((G8Rd *)&g_res)->f5047d0(g_55d8cc);
    return 0;
}
