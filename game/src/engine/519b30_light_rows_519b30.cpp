extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/types/rect4.h"
#include "../../include/lom/types/view_cam.h"
extern int g_583650;
extern float g_587728, g_58772c, g_587730;
extern double g_54e9a0, g_54e998;
extern int g_5ae9b4;
extern char *g_5ae9ac;
#ifdef __LP64__
extern float g_lom_edge_worldx;
extern float g_lom_edge_clipx;
#endif
struct E4V11 {
    float f[11];
};
struct E4Mg {
    E4V11 *f4a5f40(E4V11 *out, int x, int y) __asm__("__ZN4Self9fn_4a5f40EPfii");
    int f4a5170(int x, int y) __asm__("__ZN3Map10cell_indexEii");
};
extern E4Mg g_5ae958;
struct E4Rg : Rect4 {
    E4Rg()
    {
        g_583650 += 0x10;
        d = 0;
        c = 0;
        b = 0;
        a = 0;
    }
    ~E4Rg() { g_583650 -= 0x10; }
};
struct E4Cm2 {
    virtual int __stdcall m0() = 0;
    virtual int __stdcall m1() = 0;
    virtual int __stdcall m2() = 0;
    virtual int __stdcall m3() = 0;
    virtual int __stdcall m4() = 0;
    virtual int __stdcall m5(int, int, int, int, int *) = 0;
};
extern E4Cm2 *g_585174;
int ViewCam::light_rows_519b30(int doit)
{
#ifdef __LP64__
    g_lom_edge_worldx = 0.0f;
    g_lom_edge_clipx = 0.0f;
#endif
    if (rows == 0)
        return 0;
    f202b8 = rows[0][cw].x - rows[0][0].x;
    f202bc = rows[ch][0].y - rows[0][0].y;
    if (doit != 0) {
        int s[25];
        int y, x;
        s[0] = 100;
        s[20] = 0;
        g_585174->m5(0, 0, 0, 0x400, s);
        E4Rg rc;
        if (g_5ae9b4 <= 0)
            return 0;
        y = 0;
        if (0 < f202b0) {
            do {
                x = 0;
                if (0 < f202b4) {
                    do {
                        E4V11 t, c;
                        int v, idx;
                        c = *g_5ae958.f4a5f40(&t, x, y);
                        f469b10(&c);
                        double dot = c.f[6] * g_587728;
                        dot += c.f[7] * g_58772c;
                        dot += c.f[8] * g_587730;
                        if (dot >= g_54e9a0)
                            v = f202a4 << 16;
                        else
                            v = (int)((double)(f202a4 << 16) - f202a8 * dot * g_54e998);
                        if (v < 0)
                            v = 0;
                        if (v > 0xff0000)
                            v = 0xff0000;
                        idx = g_5ae958.f4a5170(x, y);
                        short *cell = (short *)(g_5ae9ac + idx * 8);
                        rows[y][x].u = (0x80 - cell[1]) * v >> 7;
                        rows[y][x].x = (short)(int)c.f[3];
                        rows[y][x].y = (short)(int)c.f[4];
                        x++;
                    } while (x < f202b4);
                }
                y++;
            } while (y < f202b0);
        }
        f511510();
    }
    return 1;
}
