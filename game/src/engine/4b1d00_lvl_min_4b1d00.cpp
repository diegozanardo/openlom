#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine_level.h"
int G7Lv::f4b1d00(int idx, char v, int notify)
{
    char *p = f4b1db0(idx);
    char old = p[2];
    p[2] = v;
    char m = p[0];
    if (v <= m)
        m = v;
    *p = m;
    if (v != old) {
        if (notify == 0)
            return 0;
        return ((G7GsB *)&g_state)->f4b2310();
    }
    return ((int)p & ~0xff) | (unsigned char)old;
}
