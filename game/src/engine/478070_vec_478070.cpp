#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/lp64.h"
int G4CVec::f478070(lom_iptr v)
{
    int i;
    g_5832e4 += 4;
    i = cnt;
    if (i >= cap) {
        g_5832e4 -= 4;
        return -1;
    }
    if (data == 0) {
        g_5832e4 -= 4;
        return -1;
    }
    data[i] = v;
    cnt = cnt + 1;
    g_5832e4 -= 4;
    return i;
}
