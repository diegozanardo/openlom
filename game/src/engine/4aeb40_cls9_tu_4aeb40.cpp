#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g6sw.h"
struct V4aeb40 {
    float x, y, z, w, out;
    char tail[0x2c - 0x14];
};
struct P4aeb40 {
    void f469ae0(V4aeb40 *v) __asm__("__ZN8G3DLight16light_offset_posEPf");
};
extern P4aeb40 g_5876d0;
struct C4aeb40 {
    void cls9_tu_4aeb40(int *a, int *b, float *c);
};
void C4aeb40::cls9_tu_4aeb40(int *a, int *b, float *c)
{
    G6Sw *q = EF(G6Sw *, 88);
    int n[2];
    V4aeb40 s2;
    V4aeb40 s1;
    int ok;
    if (!q)
        ok = 0;
    else
        ok = q->f49cb20(&n[1], &n[0], 7, -1);
    if (ok) {
        s1.x = 0;
        s1.y = 0;
        s1.z = 0;
        g_5876d0.f469ae0(&s1);
        s2.x = 0;
        s2.y = 0;
        s2.z = 1.0f;
        g_5876d0.f469ae0(&s2);
        float r = (float)n[0] / (s2.out - s1.out);
        *a = 0;
        *b = 0;
        *c = r;
    } else {
        *a = 0;
        *b = 0;
        *c = 1.0f;
    }
}
