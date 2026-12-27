#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
extern int g_573250;
extern float g_57324c;
extern unsigned g_584a90;
int G10Ob::f4f32d0()
{
    float t = G2C(float, 104) * G2C(float, 100) * 0.00016666667f;
    if (g_573250 != 0)
        t = t * ((double)g_584a90 / (int)(1000.0f / g_57324c));
    int r;
    if (t >= 0.0f) {
        r = f4f3260(t);
        if (r != 0)
            r = f4f3380();
    } else {
        r = f4f32a0(t);
        if (r != 0)
            r = f4f3420();
    }
    return r;
}
