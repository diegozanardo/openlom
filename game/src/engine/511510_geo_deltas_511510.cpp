#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/views.h"
struct E4Vx { short x, y, u, v; }; void E4Geo::f511510()
{
    char **t = tab;
    int off = i0 * 8;
    char **q;
    int v, w, a, b;
    f234 = (((E4Vx *)*t)[i0].x - ((E4Vx *)*t)[0].x) + -2;
    f258 = ((E4Vx *)*t)[i0].y - ((E4Vx *)*t)[0].y;
    q = t + i1;
    f238 = ((E4Vx *)t[i1])[i0].x - ((E4Vx *)*t)[0].x;
    f25c = (((E4Vx *)*q)[i0].y - ((E4Vx *)*t)[0].y) + -2;
    f23c = (((E4Vx *)*q)[0].x - ((E4Vx *)*t)[0].x) + 2;
    v = f234;
    f260 = ((E4Vx *)*q)[0].y - ((E4Vx *)*t)[0].y;
    a = -f23c;
    f22c = a;
    b = -f260;
    f230 = a + v;
    w = f258;
    f250 = b;
    f240 = (f23c - v) + 2;
    f244 = -v;
    f264 = f260 - w;
    f268 = -w;
    f254 = b + w;
    f248 = -f238;
    f26c = -f25c;
}
