#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/lp64.h"
extern float g_54de1c;
int G10Ob::f4f32a0(float a)
{
    float f = a + G2C(float, 96);
    int r = 0;
    if (f < g_54de1c)
        r = 1;
    G2C(float, 96) = f;
    return r;
}
