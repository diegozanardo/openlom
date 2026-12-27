extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders_classes.h"
extern int g_583a00;
Cls9::Cls9(const S5c *src)
{
    g_583a00 += 0x148;
    init();
    f44 = *src;
    init2();
}
