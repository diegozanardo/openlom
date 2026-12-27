#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
unsigned G9Fl::f4c9070(unsigned i)
{
    int r = f4c9030(i, &i);
    return (r ? 0xFFFFFFFFu : 0u) & i;
}
