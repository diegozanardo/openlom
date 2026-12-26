#include "../../include/lom/unit.h"
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
#pragma intrinsic(cos, sin)
extern const double g_54db48;
extern const double g_54db50;
extern const float g_54db58;
struct __attribute__((aligned(8))) Cls9 {
    char p00[0x68];
    char lom_gap_0[68]; float radius;
    char p6c[0x94 - 0x6c];
    float spin;
    float spin_acc;
    int t;
    int t_max;
    float px; float  py;
    char pb0[4];
    float dx; float  dy;
    char pb8[0xc8 - 0xb8];
    float angle;
    float cx; float  cy;
    void cls9_step();
};
void Cls9::cls9_step()
{
    if (t < t_max) {
        float v = spin;
        float n = spin_acc + spin;
        angle = v * g_54db48 * g_54db50 + angle;
        spin = n;
        dx = cos(angle) * radius;
        dy = sin(angle) * radius;
    } else if (t_max == t) {
        float a = angle - g_54db58;
        float c = (float)cos(a);
        float s = (float)sin(a);
        dx = c * radius;
        dy = s * radius;
        angle = a;
    }
    float nx = dx + px;
    float ny = dy + py;
    px = nx;
    py = ny;
    cx = nx;
    cy = ny;
}
