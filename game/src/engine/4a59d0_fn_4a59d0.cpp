#include "../../include/lom/unit.h"
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
#pragma intrinsic(cos, sin)
#include "../../include/lom/game/core/engine.h"
struct Rst4a59d0 {
    void f517a50(int, int) __asm__("__ZN4S51718core_helper_517a50Eii");
};
extern Rst4a59d0 g_5876d0;
struct M4a59d0 : Map {
    int fn_4a59d0(int x, int y, float v);
};
extern double g_54da88;
extern float g_54da94;
extern double g_54da98;
extern double g_54daa0;
extern float g_54daa8;
extern float g_54daac;
extern float g_54dab0;
int M4a59d0::fn_4a59d0(int x, int y, float v)
{
    int idx = cell_index(x, y);
    int up = 0;
    if (!(cells[idx].elev < v))
        up = 1;
    cells[idx].elev = v;
    g_5876d0.f517a50(x, y);
    f4a55d0(x, y);
    f4a55d0(x - 1, y);
    f4a55d0(x, y - 1);
    f4a55d0(x - 1, y - 1);
    float lc = 1.0f;
    float lim;
    {
        int m = ch;
        if (cw >= ch)
            m = lom_cld(8, &(cw));
        lim = (float)((double)m * g_54da88);
    }
    while (lc < lim) {
        float step;
        {
            int den = cw + ch;
            step = (float)((g_54da94 / (float)den) * g_54da98);
        }
        float tv;
        if (up)
            tv = f0c() * (lc - g_54da88) + v;
        else {
            tv = v - (lc - g_54da88) * f0c();
            if (tv < g_54daa0)
                return 1;
        }
        int hit = 0;
        float ang = 0.0f;
        do {
            int cx = (int)(cos(ang) * lc) + x;
            int cy = (int)(sin(ang) * lc) + y;
            int ci = cell_index(cx, cy);
            float *pf = &cells[ci].elev;
            if (up) {
                if (!(tv - g_54daa8 < *pf))
                    goto skip;
            } else if (tv - g_54daac <= *pf)
                goto skip;
            *pf = tv;
            g_5876d0.f517a50(cx, cy);
            f4a55d0(cx, cy);
            f4a55d0(cx - 1, cy);
            f4a55d0(cx, cy - 1);
            f4a55d0(cx - 1, cy - 1);
            hit = 1;
        skip:
            ang = step + ang;
        } while (ang < g_54da94);
        if (!hit)
            return 1;
        lc = lc - g_54dab0;
    }
    return 1;
}
