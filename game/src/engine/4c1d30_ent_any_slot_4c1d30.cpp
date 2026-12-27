#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
int G8Ent::f4c1d30()
{
    int i = 0;
    if (0 < G2C(int, 152)) {
        char *p = (char *)this + (384);
        do {
            if (((G8Rv *)p)->f415470() != 0)
                return 1;
            i++;
            p += (120);
        } while (i < G2C(int, 152));
        return 0;
    }
    return 0;
}
