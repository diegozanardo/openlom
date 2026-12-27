#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
extern float g_54de18;
extern float g_54de1c;
extern float g_54de20;
struct G10Ang {
#ifdef __LP64__
    void *p0;
#else
    int p0;
#endif
    float v;
    void angle_set_4f2b80(float a);
};
void G10Ang::angle_set_4f2b80(float a)
{
    float t = a;
    if (t >= g_54de18)
        t = a - g_54de18;
    if (t < g_54de1c)
        t = t - g_54de20;
    v = t;
}
