#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
#include "../../include/lom/direct.h"
extern "C" int abs(int);
#pragma intrinsic(abs)
void G7El::f4a3360(int ax, int ay, int bx, int by)
{
    struct { int l20; int l1c; int pad[2]; G7Rect r; } L;
    g_583744 = GetTickCount();
    while (ax != bx || ay != by) {
        int ox = ax;
        int oy = ay;
        int adx = abs(bx - ox);
        int ady = abs(by - oy);
        if (ady < adx) {
            int t = ady < 1 ? 1 : ady;
            L.l1c = w54;
            L.l20 = (adx * L.l1c) / t;
        } else if (adx < ady) {
            L.l20 = w54;
            int t = adx < 1 ? 1 : adx;
            L.l1c = (ady * L.l20) / t;
        }
        ax = bx;
        if (ox < bx) {
            if (L.l20 <= adx)
                ax = ox + 1 + (int)(f53a110() * L.l20) / 0x8000;
        } else if (bx < ox) {
            if (L.l20 <= adx)
                ax = ox + (-1 - (int)(f53a110() * L.l20) / 0x8000);
        } else {
            int t = f53a110() * L.l20 * 2;
            ax = ox + (t / 0x8000 - L.l20);
        }
        ay = by;
        if (oy < by) {
            if (L.l1c <= ady)
                ay = oy + 1 + (int)(f53a110() * L.l1c) / 0x8000;
        } else if (by < oy) {
            if (L.l1c <= ady)
                ay = oy + (-1 - (int)(f53a110() * L.l1c) / 0x8000);
        } else {
            int t = f53a110() * L.l1c * 2;
            ay = oy + (t / 0x8000 - L.l1c);
        }
        int ylo = ay;
        if (oy <= ay)
            ylo = oy;
        int yhi = oy;
        if (oy <= ay)
            yhi = ay;
        int xlo = ax;
        if (ox <= ax)
            xlo = ox;
        int xhi = ox;
        if (ox <= ax)
            xhi = ax;
        L.r.a = xlo - 1;
        L.r.b = ylo - 1;
        L.r.c = w30 + 2 + xhi;
        L.r.d = w30 + 2 + yhi;
        ((G7Arm *)&g_584ae8)->f500650(L.r);
        int v = w28 + (int)b2c;
        w28 = v;
        if (0xfe < v)
            b2c = (char)0xff;
        if (w28 < 1)
            b2c = 1;
        f4a30b0(ox, oy, ax, ay);
    }
    unsigned t = GetTickCount();
    g_583740 = t - g_583744;
    if (g_5837b0 <= g_583740)
        g_5837b0 = g_583740;
}
