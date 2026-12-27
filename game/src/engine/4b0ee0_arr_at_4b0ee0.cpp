#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#endif
lom_iptr G7Ar::f4b0ee0(int i)
{
#ifdef __LP64__
#endif
    if (i >= 0 && i < n && base != 0)
        return i * LOM_SZ(0x30, (int)sizeof(G7S12)) + base;
    return 0;
}
