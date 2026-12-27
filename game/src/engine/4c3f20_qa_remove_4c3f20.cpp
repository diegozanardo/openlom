#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
int G8Ar::f4c3f20(int i)
{
    if (i >= 0 && i < cnt) {
        while (i < cnt - 1) {
            int *d = data;
            i++;
            d[i * 2 - 2] = d[i * 2];
            d[i * 2 - 1] = d[i * 2 + 1];
        }
        cnt = cnt - 1;
        return 1;
    }
    return 0;
}
