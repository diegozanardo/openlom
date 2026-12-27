#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
void G9Lt::f4e9f30(unsigned bits)
{
    int i = 0;
    if (0 < n20c) {
        int *p = &r[0].xc;
        do {
            if (bits & 1) {
                if (*p == 0)
                    n22c = 1;
                *p = 1;
            } else {
                if (*p != 0)
                    n22c = 1;
                *p = 0;
            }
            p += 4;
            bits >>= 1;
            i++;
        } while (i < n20c);
    }
}
