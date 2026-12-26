#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
void G6ImpArr::f491b00()
{
    if (p != 0) {
        int i = 0;
        if (0 < cnt) {
            do {
                p[i].f491680();
                i++;
            } while (i < cnt);
        }
        delete[] p;
        p = 0;
    }
}
