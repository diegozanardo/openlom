#include "../../include/lom/unit.h"
#include "../frozen/8812f78e0e9e5d97.h"
int G4CUi::f472740(unsigned a)
{
    f178 &= 0xfffffffd;
    if (f16c >= 0)
        f16c = ShowCursor(0);
    if ((int)a >= 0 && (int)a < 0x4e) {
        int old = fe8;
        fe8 = a;
        if (f170 != 0)
            f170->f49da80(a);
        f472720();
        return old;
    }
    return fe8;
}
