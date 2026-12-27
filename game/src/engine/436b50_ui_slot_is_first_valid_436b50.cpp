#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/barter.h"
int G2aSlotArr::f436b50(int a)
{
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (slot[i].f525fc0() >= 0) {
            if (a == i && count == 0)
                return 1;
            count++;
        }
    }
    return 0;
}
