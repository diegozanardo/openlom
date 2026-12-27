#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
void f4a47c0(float *, void *, float *) __asm__("__Z14vec_mul_4a47c0PflS_");
extern float g_54d7d4, g_54d7d8, g_54d7dc;
#ifdef __LP64__
extern float g_lom_edge_worldx;
extern float g_lom_edge_clipx;
#endif
struct G3KCam {
    void project_pt_469b10(float *v);
};
void G3KCam::project_pt_469b10(float *v)
{
    float t[4], a[4], o[4];
    a[3] = 1.0f;
    a[0] = v[0];
    a[1] = v[1];
    a[2] = v[2];
    f4a47c0(a, (char *)this + (360), t);
    f4a47c0(t, (char *)this + (104), o);
    a[2] = 0.0f;
    o[0] = o[0] * g_54d7d4 - g_54d7d8;
    o[1] = g_54d7dc - o[1] * g_54d7dc;
    v[3] = o[0];
    v[4] = o[1];
    f4a47c0(a, (char *)this + (360), t);
    f4a47c0(t, (char *)this + (104), o);
#ifdef __LP64__
    g_lom_edge_worldx = a[0];
    g_lom_edge_clipx = o[0];
#endif
    v[5] = g_54d7dc - o[1] * g_54d7dc;
}
