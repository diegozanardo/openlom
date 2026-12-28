#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/tips_text.h"
void __stdcall tri_scale_46a150(E1Tri *tp)
{
    volatile E1Tri *t = tp;
    volatile float x0, x1, x2, y0, y1, y2, a, b, vB, vC, vD, vF, vG;
    volatile double m, y, ac;
    x0 = t->x0;
    y0 = t->y0;
    x1 = t->x1;
    y1 = t->y1;
    x2 = t->x2;
    y2 = t->y2;
    a = t->a;
    b = t->b;
    vD = 0;
    vB = t->x1 - x0;
    vC = t->x2 - x0;
    double qD = ((double)t->y1 - y0) / vB;
    vD = qD;
    vF = y2 - y0;
    double qG = (double)vF / vC;
    vG = qG;
    m = ((double)y1 - b + (double)a * vG - qD * x1) / ((double)vG - vD);
    y = ((double)y2 - b + (double)a * vD - qG * x2) / ((double)vD - vG);
    ac = y2 - (x2 - y) * vG;
    int r1 = (int)sqrt((m - x0) * (m - x0) + (y1 - (x1 - m) * vD - y0) * (y1 - (x1 - m) * vD - y0));
    int r2 = (int)sqrt((y - x0) * (y - x0) + (ac - y0) * (ac - y0));
    int r3 = (int)sqrt(vB * vB + (t->y1 - y0) * (t->y1 - y0));
    int r4 = (int)sqrt(vC * vC + vF * vF);
    tp->sx = r3 ? r1 * 255 / r3 : 0;
    tp->sy = r4 ? r2 * 255 / r4 : 0;
}
