#include "../../include/lom/unit.h"
#include "../../include/lom/game/video/events_video.h"
char D2Gr::f51b4e0(int x, int z)
{
    int r;
    D2Vtx v[4];
    D2Vtx &a = v[0], &b = v[1], &c = v[2], &d = v[3];
    a.x = (int)*(short *)((char *)rows[z] + x * 8) << 16;
    a.y = (int)*(short *)((char *)rows[z] + x * 8 + 2) << 16;
    b.x = (int)*(short *)((char *)rows[z] + x * 8 + 8) << 16;
    b.y = (int)*(short *)((char *)rows[z] + x * 8 + 10) << 16;
    c.x = (int)*(short *)((char *)rows[z + 1] + x * 8) << 16;
    c.y = (int)*(short *)((char *)rows[z + 1] + x * 8 + 2) << 16;
    d.x = (int)*(short *)((char *)rows[z + 1] + x * 8 + 8) << 16;
    d.y = (int)*(short *)((char *)rows[z + 1] + x * 8 + 10) << 16;
    r = 0;
    if (f51b2d0(&a, &b, &c))
        r = 1;
    if (f51b2d0(&d, &c, &b))
        r++;
    return r;
}
