#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/lp64.h"
extern float g_54de1c;
int G10Ob::f4f3420()
{
    int r = 0;
    float n = (float)*(unsigned short *)(G2C(lom_iptr, 88) + 2);
    while (G2C(float, 96) < g_54de1c && r == 0) {
        float f = n + G2C(float, 96);
        G2C(float, 96) = f;
        if (G2C(short, 140) != 0) {
            short s = G2C(short, 140) - 1;
            G2C(short, 140) = s;
            if (s == 0) {
                if (f < g_54de1c)
                    G2C(int, 96) = 0;
                r = 1;
                unsigned char *q = G2C(unsigned char *, 80);
                G2C(unsigned short, 140) = (unsigned short)(q[3] << ((q[0] & 7) == 4));
            }
        }
    }
    return r;
}
