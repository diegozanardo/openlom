#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/video/events_video.h"
struct __attribute__((aligned(8))) D2Or {
    char pad[0x22ee0];
    char lom_gap_0[828]; int x0; int  y0; int  x1; int  y1;
    int on;
    void set_origin_51a860(int a, int b);
};
void D2Or::set_origin_51a860(int a, int b)
{
    if (a == 0) {
        on = 0;
        return;
    }
    int t = (a - LOM_SCREEN_W) >> 1;
    x1 = t;
    int u = (b - LOM_MAP_H) >> 1;
    x0 = -t;
    y0 = -u;
    /* The view opens above the centred range; without this the top of the arena cannot be reached again. */
    y1 = u + LOM_SCREEN_H / 4;
    on = 1;
}
