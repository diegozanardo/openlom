#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
int G1CRuns::f4277e0(int n)
{
    int lim = size - n;
    for (int i = 0; i < lim; i++) {
        int j;
        for (j = 0; j < n; j++)
            if (p[i + j] != 0x10)
                break;
        if (j == n)
            return i;
    }
    return -1;
}
