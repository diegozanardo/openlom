#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3DLight {
    char p[0x1a4];
    char lom_gap_0[4]; int ox; int  oy;
    void f469b10(float *) __asm__("__ZN6G3KCam17project_pt_469b10EPf");
    void light_offset_pos(float *v);
};
void G3DLight::light_offset_pos(float *v)
{
    f469b10(v);
    v[3] = (float)ox + v[3];
    v[4] = (float)oy + v[4];
}
