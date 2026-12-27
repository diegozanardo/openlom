#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern const char g_55d770[];
void G8Tn::f4bbf20(int a)
{
    char buf[300];
    f53a090(buf, g_55d770, G2C(int, 5872), G2C(int, 5924), a);
    if (g_5d1e84 != 0)
        g_5d1e84->f5047d0(buf);
    G2C(int, 5924) = a;
}
