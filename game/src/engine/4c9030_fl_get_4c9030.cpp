#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
int G9Fl::f4c9030(int i, unsigned *out)
{
    if (i >= 0 && i < 2) {
        *out = (fl & (1 << i)) != 0;
        return 1;
    }
    return 0;
}
