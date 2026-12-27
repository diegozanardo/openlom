#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g4cclip.h"
struct G10Cg : G4CClip {};
struct __attribute__((aligned(8))) G10Cp {
    char p[0x22f08];
    char lom_gap_0[832]; G10Cg g1;
    char p1[0x22f74 - 0x22f09];
    char lom_gap_1[12]; G10Cg g2;
    char p2[0x22fe0 - 0x22f75];
    char lom_gap_2[12]; int ox;
    int oy;
    int w;
    int h;
    int mode;
    void clip_500650(int a, int b, int c, int d);
};
void G10Cp::clip_500650(int a, int b, int c, int d)
{
    if (mode != 1) {
        int px = ox;
        a += px;
        c += px;
        int py = oy;
        b += py;
        d += py;
        if (a < px)
            a = px;
        if (b < py)
            b = py;
        if (c > w + a - 1)
            c = w + a - 1;
        if (d > h + b - 1)
            d = h + b - 1;
        Rect4 r;
        r.a = a;
        r.b = b;
        r.c = c;
        r.d = d;
        g1.f476010(r);
        if (mode == 2)
            g2.f476010(r);
    }
}
