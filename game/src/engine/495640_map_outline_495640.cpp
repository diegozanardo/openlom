#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/surfaces.h"
struct D4Sf { unsigned char *base; int f4; char lom_gap_0[4]; int f8; char lom_gap_1[4]; int stride; };
struct D4Mp {
    D4Sf *s;
    int ox;
    int oy;
    int w;
    int h;
    int px(int x, int y)
    {
        if (x < 0 || y < 0 || x >= w || y >= h) return -1;
        return s->base[(oy + y) * s->stride + ox + x];
    }
};
extern int g_55c5d8[];
extern int g_55c5f8[];
struct D4Ds {
    short *buf;
    int f4;
    char lom_gap_0[4]; int f8;
    char lom_gap_1[4]; int fc;
    void map_outline_495640(D4Mp *m, int x, int y, short color, int a5, int a6, int r);
};
void D4Ds::map_outline_495640(D4Mp *m, int x, int y, short color, int a5, int a6, int r)
{
    int xs0 = -r;
    int W = m->w;
    int H = m->h;
    int s = -1;
    if (x < r) xs0 = r - x;
    if (y < 1) s = 1 - y;
    int t = r * 2;
    int lim = f4 - t - x;
    if (W > lim) W = lim;
    int lim2 = f8 - y - 2;
    if (H > lim2) H = lim2;
    int st = fc >> 1;
    int di = (y + s) * st + xs0 + x;
    int step = xs0 - W + st - 1;
    for (int ys = s; ys <= H; ys++) {
        for (int xs = xs0; xs <= W; xs++) {
            int v = m->px(xs, ys);
            if (v >= -1 && v <= 1) {
                int v2 = m->px(xs + g_55c5d8[0], ys + g_55c5f8[0]);
                if (v2 < 2 || v2 > 0xff) {
                    v2 = m->px(xs + g_55c5d8[2], ys + g_55c5f8[2]);
                    if (v2 < 2 || v2 > 0xff) {
                        v2 = m->px(xs + g_55c5d8[4], ys + g_55c5f8[4]);
                        if (v2 < 2 || v2 > 0xff) {
                            v2 = m->px(xs + g_55c5d8[6], ys + g_55c5f8[6]);
                            if (v2 < 2 || v2 > 0xff) { di++; continue; }
                        }
                    }
                }
                buf[di] = color;
            }
            di++;
        }
        di += step;
    }
}
