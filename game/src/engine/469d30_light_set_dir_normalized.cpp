#include "../../include/lom/unit.h"
#include <math.h>
struct __attribute__((aligned(8))) G3DDir {
    char p[0x58];
    char lom_gap_0[4]; float x; float  y; float  z;
    void light_set_dir_normalized(float a, float b, float c);
};
void G3DDir::light_set_dir_normalized(float a, float b, float c)
{
    float l = (float)sqrt(a * a + b * b + c * c);
    x = a / l;
    y = b / l;
    z = c / l;
}
