#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/hud_time.h"
#include "../../include/lom/loccell.h"
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(atan2)
struct D3Cone468410 {
    char p0[0x64];
    char lom_gap_0[84]; char *arr;
    int n;
    int w;
    int h;
    void view_cone_468410(int cur, int mode);
};
struct __attribute__((aligned(8))) D3Gs468410 {
    char p0[0x6a8];
    char lom_gap_0[1008]; int f6a8;
    char lom_gap_1[4]; char p6ac[0x4898 - 0x6ac];
    char lom_gap_2[10216]; int f4898;
    char p489c[0x5018 - 0x489c];
    char lom_gap_3[428]; int f5018;
};
extern D3Gs468410 g_5aa12c;
void D3Cone468410::view_cone_468410(int cur, int mode)
{
    int i = 0;
    unsigned fl = (cur != g_5aa12c.f6a8) ? 0x800 : 0x400;
    if (0 < n) {
        int r2 = g_5aa12c.f5018 * g_5aa12c.f5018;
        do {
            int dx = i % g_5aa12c.f4898;
            int dy = i / g_5aa12c.f4898;
            dx -= w / 2;
            dy -= h / 2;
            if (r2 < dx * dx + dy * dy) {
                float a = (float)atan2((double)dy, (double)dx);
                unsigned *p;
                switch (mode) {
                case 0:
                    if (0.7853981635 < a && a < 2.3561944905)
                        goto hit;
                    break;
                case 1:
                    if (1.570796327 < a && a < 3.141592654)
                        goto hit;
                    break;
                case 2:
                    if (a > 2.3561944905 || a < -2.3561944905)
                        goto hit;
                    break;
                case 3:
                    if (a < -1.570796327 && -3.141592654 < a)
                        goto hit;
                    break;
                case 4:
                    if (a < -0.7853981635 && -2.3561944905 < a)
                        goto hit;
                    break;
                case 5:
                    if (-1.570796327 < a && a < 0.0f)
                        goto hit;
                    break;
                case 6:
                    if (a < 0.7853981635 && -0.7853981635 < a)
                        goto hit;
                    break;
                case 7:
                    if (a < 1.570796327 && 0.0f < a)
                        goto hit;
                    break;
                }
                goto next;
            hit:
#ifdef __LP64__
                p = &LOM_LOCFL(arr, i);
#else
                p = (unsigned *)(arr + 4 + i * 8);
#endif
                *p = *p | fl;
            }
        next:
            i++;
        } while (i < n);
    }
}
