#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/633a2d21cd1f046c.h"
int G1DReg::f42e080(int n)
{
    int r;
    if (n < 1) {
        r = 0;
    } else {
        f4b0e00();
        arr = new G1DSp[n];
        r = 0;
        if (arr != 0) {
            cap = n;
            cnt = 0;
            r = 1;
        }
    }
    return r;
}
