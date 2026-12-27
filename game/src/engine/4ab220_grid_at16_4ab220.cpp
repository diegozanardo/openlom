#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int G7Gr::f4ab220(int dx, int dy)
{
    return ((unsigned short *)b->base)[(y + dy) * (b->stride >> 1) + x + dx];
}
