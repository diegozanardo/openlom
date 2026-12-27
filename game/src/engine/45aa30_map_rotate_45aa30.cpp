#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/tips_text.h"
#include <math.h>
#pragma intrinsic(cos, sin, atan2, sqrt)
extern double g_54d6d0;
extern double g_54d6e8;
struct E1Grid {
    char p[0x40];
    int w, h;
    int f45ac60(int) __asm__("__lom_abi_d2b98479fd");
    int map_rotate(int key, int *px, int *py);
};
int E1Grid::map_rotate(int key, int *px, int *py)
{
    if (*px < 0 || *px >= w || *py < 0 || *py >= h) {
        *px = -1;
        *py = -1;
        return 0;
    }
    int d = f45ac60(key);
    if (d < 0) {
        *px = -1;
        *py = -1;
        return 0;
    }
    *py = h - *py;
    if (*py >= h)
        *py = h - 1;
    volatile double ca = cos(d * g_54d6d0);
    volatile double sa = sin(d * g_54d6d0);
    double x = *px - w * g_54d6e8;
    double y = *py - h * g_54d6e8;
    double rx = x * ca - y * sa;
    double ry = y * ca + (float)x * sa;
    if (0.0f <= rx) {
        if (rx >= w)
            *px = w - 1;
    } else
        *px = 0;
    if (0.0f <= ry) {
        if (ry >= h)
            *py = h - 1;
    } else
        *py = 0;
    double ang = atan2(ry, rx);
    float r0 = (float)sqrt(rx * rx + ry * ry);
    volatile float *pr = &r0;
    *px = (int)(cos(ang) * ((100.0f / w) * *pr) + 50.0);
    *py = (int)(sin(ang) * ((100.0f / h) * *pr) + 50.0);
    if (*px < 0)
        *px = 0;
    else if (*px >= 100)
        *px = 99;
    if (*py < 0) {
        *py = 0;
        return 1;
    }
    if (*py >= 100)
        *py = 99;
    return 1;
}
