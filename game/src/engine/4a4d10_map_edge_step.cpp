#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct MapB2 : Map {
    int map_edge_step(int a, int dir);
};
int MapB2::map_edge_step(int a, int dir)
{
    switch (dir) {
    case 0:
        if (a >= lw)
            return a - lw;
        return k74 + a;
    case 1:
        if (a >= lw) {
            if (a % lw < k78)
                return a - k78;
            return a - k7c;
        }
        if (a < k78)
            return k80 + a;
        return k84 + a;
    case 2:
        if (a % lw < k78)
            return a + 1;
        return a - k78;
    case 3:
        if (a < k74) {
            if (a % lw < k78)
                return k88 + a;
            return a + 1;
        }
        if (a - k74 < k78)
            return a - k8c;
        return a - k90;
    case 4:
        if (a < k74)
            return lw + a;
        return a - k74;
    case 5:
        if (a < k74) {
            if (a % lw > 0)
                return k78 + a;
            return k94 + a;
        }
        if (a - k74 > 0)
            return a - k98;
        return a - k9c;
    case 6:
        if (a % lw > 0)
            return a - 1;
        return k78 + a;
    case 7:
        if (a >= lw) {
            if (a % lw > 0)
                return a - ka0;
            return a - 1;
        }
        if (a > 0)
            return k8c + a;
        return ka4 + a;
    }
    return a;
}
