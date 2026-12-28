#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#ifdef __LP64__
extern void *g_5d1f6c;
void *lom_583730;
#define GM_NW (&g_5d1f6c)
#define G_583730_SET() (lom_583730 = (void *)&g_5a7a38)
#else
#define GM_NW ((char *)this + 0x4d484)
#define G_583730_SET() (g_583730 = (int)&g_5a7a38)
#endif
int G6Gm::f49aa80()
{
    f4f5370(GM_NW, a680, a688);
    g_584ab8.set(0, 0, (LOM_SCREEN_W - 1), (LOM_MAP_H - 1));
    G_583730_SET();
    g_583734 = 0;
    return 1;
}
