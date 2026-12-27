#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int G7Tm::f4aafe0(int *p, short *dst, float *out)
{
    if (p == 0)
        return 0;
    G7Rc r;
    int p0 = p[0], p1 = p[1], p2 = p[2], p3 = p[3];
    int x = (p0 << 4) / p2;
    int y = (p1 << 4) / p3;
    r.a = x;
    r.b = y;
    r.c = 0x10;
    r.d = 0x10;
    G7Gq q1((G7GrB *)g1, x, y, 0x10, 0x10);
    G7Gq q2((G7GrB *)g2, x, y, 0x10, 0x10);
    int i = 0;
    do {
        int j = 0;
        short *dn = dst + 0x10;
        float *po = out;
        do {
            int v;
            if (((unsigned char *)q1.b)[(40)] & 4) {
                if (j < 0 || i < 0 || j >= q1.w || i >= q1.h)
                    v = -1;
                else
                    v = q1.f4ab220(j, i);
            } else {
                if (j < 0 || i < 0 || j >= q1.w || i >= q1.h)
                    v = -1;
                else
                    v = q1.f4ab1f0(j, i);
            }
            *dst = (short)v;
            int u;
            if (((unsigned char *)q2.b)[(40)] & 4) {
                if (j < 0 || i < 0 || j >= q2.w || i >= q2.h)
                    u = -1;
                else
                    u = q2.f4ab220(j, i);
            } else {
                if (j < 0 || i < 0 || j >= q2.w || i >= q2.h)
                    u = -1;
                else
                    u = q2.f4ab1f0(j, i);
            }
            if (u < 0)
                u = 0;
            j++;
            dst++;
            *po = (float)u * f274;
            po++;
        } while (j < 0x10);
        i++;
        out += 0x10;
        dst = dn;
    } while (i < 0x10);
    return 1;
}
