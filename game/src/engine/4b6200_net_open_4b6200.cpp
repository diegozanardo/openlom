#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine_net.h"
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned);
#include "../../include/lom/direct.h"
extern int g_557a78;
extern char g_583138[];
extern char g_556af4[];
extern char g_55d2d4[];
extern char g_55d2a8[];
extern char g_55d2c4[];
extern double g_54dbd8;
extern G7Z g_5aa12c;
extern void *g_584d54;
int G7Ow2::f4b6200(int mode)
{
    int r = 1;
    int t0;
    unsigned tvb[10];
    char buf[0x80];
    f4b64d0();
    switch (mode) {
    case 0: {
        G7Vn3 *n = new G7Vn3;
        o = n;
        break;
    }
    case 1:
    case 2: {
        if (f4b30 != 0) {
            r = 0;
            break;
        }
        G7Vn1 *a = new G7Vn1;
        o = a;
        if (o == 0)
            break;
        r = o->v16();
        if (r == 0)
            break;
        G7Vn2 *b = new G7Vn2;
        if (b == 0)
            break;
        o->v17();
        if (o)
            o->d(1);
        o = b;
        if (o->v16() == 0)
            r = 0;
        ((G7Y *)g_5d1e84)->f4b80a0(g_583138 + 40 * g_557a78, 1);
        if (r == 0)
            break;
        if (g_5831dc->f4eb280()) {
            r = o->v2(g_556af4);
            break;
        }
        g_5831dc->f4eb500(0, tvb);
        f53a090(buf, g_55d2d4, tvb[0] & 0xff, (tvb[0] >> 8) & 0xff, (tvb[0] >> 16) & 0xff, tvb[0] >> 24);
        b->f44a030(buf);
        g7_53b220(&t0);
        int rr;
        for (;;) {
            int t1;
            Sleep(0x7d);
            rr = o->v3(0);
            g7_53b220(&t1);
            if (!(g7_53b200(t1, t0) < g_54dbd8 && rr == 0))
                break;
        }
        r = rr;
        if (rr != 0) {
            if (o)
                g_5aa12c.f4b8e20(o->f4b7dd0());
            else
                g_5aa12c.f4b8e20(1);
        } else {
            MessageBoxA(g_584d54, g_55d2a8, g_55d2c4, 0);
        }
        break;
    }
    default:
        r = 0;
    }
    if (o)
        o->fd8 = 1;
    return r;
}
