#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/interface/views.h"
#ifdef __LP64__
#define SurfArg void *
#else
#define SurfArg int
#endif
struct E4Com {
    virtual int __stdcall m0() = 0;
    virtual int __stdcall m1() = 0;
    virtual int __stdcall m2() = 0;
    virtual int __stdcall m3() = 0;
    virtual int __stdcall m4() = 0;
    virtual int __stdcall m5() = 0;
    virtual int __stdcall m6() = 0;
    virtual int __stdcall m7(int, int, SurfArg, int *, int) = 0;
};
extern E4Com *g_585170;
extern SurfArg g_585174;
int E4Vw::f5190d0(E4Rl *rl)
{
    int maxy = (LOM_MAP_H - 1);
    int cnt, off, n;
    E4Rc r, ra;
    int *p = (int *)this;
    if (g_5a8078[g_5a7d8c * 0x100] == 8)
        maxy = (LOM_SCREEN_H - 1);
    if (rl == 0 || rl->f0c != 0) {
        ra.b = ((E4Ts *)this)->f1b4;
        ra.a = ((E4Ts *)this)->f1b0;
        ra.d = maxy + ra.b;
        ra.c = ra.a + LOM_SCREEN_W;
        g_585170->m7(0, 0, g_585174, &ra.a, 0);
    } else {
        if (g_5d20b8 != 0)
            rl->f476f70();
        n = rl->n;
        cnt = 0;
        if (0 < n) {
            off = 0;
            do {
                int *it;
                int x1, y1;
                if (off < 0 || cnt >= rl->n)
                    it = 0;
                else
                    it = (int *)((char *)rl->items + off);
                x1 = r.a = it[0];
                y1 = r.b = it[1];
                r.c = it[2];
                r.d = it[3];
                if (r.c > (LOM_SCREEN_W - 1))
                    r.c = (LOM_SCREEN_W - 1);
                if (maxy < r.d)
                    r.d = maxy;
                if (x1 <= r.c && y1 <= r.d) {
                    if ((g_5d2094 & 1) != 0) {
                        E4Rc q = {x1, y1, r.c, r.d};
                        ((E4Rz *)&g_584ae8)->f4779b0(q, 0xcccc);
                    }
                    r.a += ((E4Ts *)this)->f1b0;
                    r.c += 1 + ((E4Ts *)this)->f1b0;
                    r.b += ((E4Ts *)this)->f1b4;
                    r.d += 1 + ((E4Ts *)this)->f1b4;
                    g_585170->m7(x1, y1, g_585174, &r.a, 0);
                }
                cnt++;
                off += 0x10;
            } while (cnt < n);
        }
    }
    return 1;
}
