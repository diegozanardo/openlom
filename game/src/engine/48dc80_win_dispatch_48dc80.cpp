#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
void G5Win::f48dc80(int a, unsigned b, int c)
{
    G5Win *t = this;
    do {
        int o = 0;
        if (g_583614 != 0) {
            if (g_583614->f48e300(b, c, LOM_WOX(t), LOM_WOY(t)) == 0) {
                g_583614->f48e470(0x202, b, c);
                ReleaseCapture();
                g_583614 = 0;
            }
        }
        int k = 0;
        if (0 < LOM_WN(t)) {
            do {
                if (((G5Win *)(LOM_WKIDS(t) + o))->f48e300(b, c, LOM_WOX(t), LOM_WOY(t)) == 0)
                    ((G5Win *)(LOM_WKIDS(t) + o))->f48dbf0(a, b, c);
                k = k + 1;
                o = o + LOM_URSZ;
            } while (k < LOM_WN(t));
        }
        t = (G5Win *)LOM_WPAR(t);
    } while (t != 0);
}
