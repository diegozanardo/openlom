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
    void angle_set_notify_4f2c40(float a);
};
void G10Ang::angle_set_notify_4f2c40(float a)
{LOM_UNSHIFTED("src/eng/4f2c40_angle_set_notify_4f2c40.cpp: view unknown step: T:G10Ang@src/eng/4f2c40_angle_set_notify_4f2c40.cpp + 0x0 as T:G10Rs@src/eng/4f2da0_obj_reset_4f2da0.cpp");
    float t = a;
    if (t >= g_54de18)
        t = a - g_54de18;
    if (t < g_54de1c)
        t = t - g_54de20;
    v = t;
#ifdef __LP64__
    G10Ob *o = (G10Ob *)((char *)this - sizeof(void *));
#else
    G10Ob *o = (G10Ob *)((char *)this - 4);
#endif
    unsigned r = o->f4f3660();
    o->f4f2f70(r);
}
