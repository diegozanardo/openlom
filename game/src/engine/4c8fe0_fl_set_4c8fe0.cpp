#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
int G9Fl::f4c8fe0(int i, int on)
{
    if (i >= 0 && i < 2) {
        if (on)
            fl |= 1 << i;
        else
            fl &= ~(1 << i);
        return 1;
    }
    return 0;
}
