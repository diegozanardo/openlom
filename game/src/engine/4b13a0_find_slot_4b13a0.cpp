#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int G7Zz::f4b13a0(int i)
{
    if (i >= 0 && i < c0) {
        int a = c8[i];
        int b = c8[i + 1];
        if (a != b) {
            int n = 0;
            int *p = (int *)(a * 0x20 + lom_cld(8, &(w18)));
            do {
                if (b == *p)
                    return n;
                n++;
                p++;
            } while (n < 8);
        }
    }
    return -1;
}
