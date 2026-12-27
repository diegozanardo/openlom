#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
int G7Gr::f4ab1f0(int dx, int dy)
{
    return *LOM_I2P(unsigned char *, ((y + dy) * b->stride + x + dx) + LOM_P2I(b->base));
}
