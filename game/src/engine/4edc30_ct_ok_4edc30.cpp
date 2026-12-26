#include "../../include/lom/unit.h"
#include "../frozen/a01f9f7cbc91b602.h"
int G9Ct::f4edc30(int a, unsigned m)
{
    unsigned u = f4a4c50(a);
    if ((m & u) != 0) {
        if (f4edbb0(a) == 0) {
            if (pl[a].a == 0)
                return 1;
            if ((pl[a].fl & 0xa00000) == 0) {
                G9Ey *e = f4a8330(a, 1);
                if (e != 0 && (e->f30 & 0x40) != 0)
                    return 1;
            } else {
                return 1;
            }
        }
    }
    return 0;
}
