#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern float g_54dab0;
extern float g_54dae0;
extern double g_54dae8;
struct XfR {
    void f469ae0(float *v) __asm__("__ZN8G3DLight16light_offset_posEPf");
};
extern XfR g_5876d0;
struct MapV : Map {
    void fn_4a6600(float *out, int x, int y);
};
void MapV::fn_4a6600(float *out, int x, int y)
{
    float h[4];
    h[0] = f4a5210_call(x, y);
    h[1] = f4a5210_call(x + 1, y);
    h[2] = f4a5210_call(x, y + 1);
    h[3] = f4a5210_call(x + 1, y + 1);
    out[0] = ((float)x - g_54dab0) - (float)(cw / 2);
    out[1] = ((float)y - g_54dab0) - (float)(ch / 2);
    out[2] = (float)((float)(h[3] * g_54dae0 - h[2] * g_54dae8) * g_54dae0 - (float)(h[1] * g_54dae0 - h[0] * g_54dae8) * g_54dae8);
    g_5876d0.f469ae0(out);
}
