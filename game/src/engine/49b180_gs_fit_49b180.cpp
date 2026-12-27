#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
struct G6Sq {
    int sz, fl, h, w;
    int p10[23];
};
int G6Gs::f49b180(int idx, int a, int b, int c)
{
    G6Sq d;
    memset(&d, 0, sizeof d);
    d.sz = 0x6c;
    int W, H;
    if (s[idx] != 0) {
        s[idx]->GetSurfaceDesc(&d);
        int w = d.w;
        int h = d.h;
        if (w >= a && h >= b)
            return 1;
        W = w;
        if (W < a)
            W = a;
        H = b;
        if (h >= b)
            H = h;
    } else {
        W = a;
        H = b;
    }
    return f4750b0(idx, W, H, c);
}
