#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/direct.h"
int G5Win::f48e260(int a, int b, int c, int d)
{
    G5Rect r;
    this->f48ec90(&r);
    if (PtInRect(&r, a, b) != 0)
        return 1;
    int k = 0;
    if (0 < LOM_WN(this)) {
        int o = 0;
        for (; k < LOM_WN(this); k++, o += LOM_URSZ) {
            G5Win *e = (G5Win *)(LOM_WKIDS(this) + o);
            if (e->f48e300(a, b, LOM_WOX(this), LOM_WOY(this)) != 0)
                return 1;
        }
        return 0;
    }
    return 0;
}
