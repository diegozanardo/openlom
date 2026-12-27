#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Bt::f52bd30(int v)
{
    int i;
    for (i = 0; i < 0x1e; i++) {
        if (((G12Q *)&g_5aa12c)->f485080(*(int *)((char *)this + 0x18 + i * 12), 0x2f) != 0) {
            *(int *)((char *)this + i * 0xc + 0x1c) = v;
            return 1;
        }
    }
    return 0;
}
