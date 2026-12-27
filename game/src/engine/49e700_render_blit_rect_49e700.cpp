#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#ifdef __LP64__
extern void *lom_583730;
#define g_583730 ((G7Blit *)lom_583730)
#endif
struct G7R1 : G7Cam {
    int render_blit_rect_49e700(int a, int b);
};
int G7R1::render_blit_rect_49e700(int a, int b)
{
    if (g_583730 == 0)
        return 0;
    if (*(int *)g_583730 == 0)
        return 0;
    G7Rect r;
    f49cc10(&r, a, b);
    return g_583730->f476fb0(r);
}
