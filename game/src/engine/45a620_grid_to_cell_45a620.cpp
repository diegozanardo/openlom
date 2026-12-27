#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/tips_text.h"
#include <math.h>
#pragma intrinsic(cos, sin, atan2, sqrt)
extern "C" double __cdecl floor(double);
extern double g_54d6d0;
extern double g_54d6d8;
extern float g_54d6e0;
extern int g_5af144;
struct E1Grid2 {
    char p[0x40];
    int w, h;
    int f45ac60(int) __asm__("__lom_abi_d2b98479fd");
    int grid_to_cell(int key, int *px, int *py);
};
int E1Grid2::grid_to_cell(int key, int *px, int *py)
{
    if (*px >= 0 && *px < 100 && *py >= 0 && *py < 100) {
        int d = f45ac60(key);
        if (d >= 0) {
            volatile float x = (float)(*px - g_54d6d8);
            double y = *py - g_54d6d8;
            volatile float a = (float)atan2(y, *px - g_54d6d8);
            volatile float r = (float)sqrt(x * x + y * y);
            volatile float b = (float)-(d * g_54d6d0);
            double p = cos(a) * ((double)w * g_54d6e0 * r);
            double q = sin(a) * ((double)h * g_54d6e0 * r);
            int dx = (int)(p * cos(-(d * g_54d6d0)) - q * sin(b));
            int dy = (int)(p * sin(b) + q * cos(-(d * g_54d6d0)));
            int s = dx * dx + dy * dy;
            if (s > g_5af144 * g_5af144) {
                volatile float kb[2];
                kb[0] = (float)(g_5af144 / sqrt((double)s));
                int kbits = *(volatile int *)&kb[0];
                float kf = *(float *)&kbits;
                dx = (int)floor(kf * (double)dx);
                dy = (int)floor(kf * (double)dy);
            }
            *px = w / 2 + dx;
            *py = h / 2 + dy;
            if (*px < 0)
                *px = 0;
            else if (*px >= w)
                *px = w - 1;
            if (*py < 0)
                *py = 0;
            else if (*py >= h)
                *py = h - 1;
            *py = h - *py;
            if (*py >= h)
                *py = h - 1;
            return 1;
        }
    }
    *px = -1;
    *py = -1;
    return 0;
}
