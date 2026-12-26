#include "../../include/lom/unit.h"
#include <stdlib.h>
extern char g_54ea10[];
#pragma intrinsic(abs)
extern unsigned char g_583100;
extern int g_5ae918;
extern float g_5ae938, g_5ae93c, g_5ae940;
struct E4Lc {
    int a;
    float v;
};
struct E4Ls {
    char p00[0x54];
    char lom_gap_0[68]; E4Lc *tab;
    char p58[0x6c - 0x58];
    char lom_gap_1[16]; int w;
    void f4a9a60(unsigned *out, int id) __asm__("__ZN3Map12get_flagwordEPji");
    int f4a51c0(int x, int y) __asm__("__ZN3Map9loc_indexEii");
    int los_check_532820(int a, float f2, int b, float f4, float f5);
};
int E4Ls::los_check_532820(int a, float f2, int b, float f4, float f5)
{
    unsigned fl;
    int los = 0;
    if (a == b)
        return 0;
    f4a9a60(&fl, a);
    if ((fl & 0x200000) == 0) {
        f4a9a60(&fl, b);
        if ((fl & 0x200000) == 0) {
            int ww = w;
            int ax = a % ww;
            int dx = b % ww - ax;
            int ay = a / ww;
            int dy = b / ww - ay;
            if (g_583100 == 2 && 1 < g_5ae918)
                los = 1;
            if (los != 0 || abs(dy) < abs(dx)) {
                dx = b % ww - ax;
                if (dx != 0) {
                    float lo = tab[a].v;
                    float hi = tab[b].v;
                    if (f2 > lo)
                        lo = f2;
                    if (f4 > hi)
                        hi = f4;
                    int x = ax << 16;
                    int y = ay << 16;
                    int n = abs(dx);
                    float lim = lo + f5;
                    float step = (hi - lo) / (float)n;
                    int c = 0;
                    if (-1 < n) {
                        do {
                            int id = f4a51c0(x >> 16, y >> 16);
                            float v = tab[id].v;
                            f4a9a60(&fl, id);
                            if ((fl & 0x400000) == 0) {
                                if ((fl & 0x38000) == 0) {
                                    if ((fl & 0x200000) == 0) {
                                        if ((fl & 0x800000) != 0)
                                            v = v - g_5ae93c * *(float *)&g_54ea10;
                                    } else
                                        v = v + g_5ae93c;
                                } else
                                    v = v + g_5ae940;
                            } else
                                v = v + g_5ae938;
                            if (v > lim)
                                return 0;
                            lim = step + lim;
                            y += ((b / ww - ay) * 0x10000) / n;
                            x += (((dx < 1) - 1 & 2) - 1);
                            c++;
                        } while (c <= n);
                    }
                }
                if (los == 0)
                    return 1;
            }
            ww = w;
            ay = a / ww;
            dy = b / ww - ay;
            if (dy != 0) {
                float lo = tab[a].v;
                float hi = tab[b].v;
                if (f2 > lo)
                    lo = f2;
                if (f4 > hi)
                    hi = f4;
                int n = abs(dy);
                float lim = lo + f5;
                float step = (hi - lo) / (float)n;
                int x = a % ww << 16;
                int c = 0;
                if (-1 < n) {
                    for (;;) {
                        int id = f4a51c0(x >> 16, ay);
                        float v = tab[id].v;
                        f4a9a60(&fl, id);
                        if ((fl & 0x400000) == 0) {
                            if ((fl & 0x38000) == 0) {
                                if ((fl & 0x200000) == 0) {
                                    if ((fl & 0x800000) != 0)
                                        v = v - g_5ae93c * *(float *)&g_54ea10;
                                } else
                                    v = v + g_5ae93c;
                            } else
                                v = v + g_5ae940;
                        } else
                            v = v + g_5ae938;
                        if (v > lim)
                            break;
                        lim = step + lim;
                        ay += (((dy < 1) - 1 & 2) - 1);
                        x += ((b % ww - a % ww) * 0x10000) / n;
                        c++;
                        if (n < c)
                            return 1;
                    }
                    return 0;
                }
            }
        }
    }
    return 1;
}
