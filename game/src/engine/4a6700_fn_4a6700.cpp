#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern float g_54dab0;
extern float g_54dae0;
extern double g_54dae8;
extern float g_5ae938;
extern float g_5ae93c;
extern float g_5ae940;
struct XfR {
    void f469ae0(float *v) __asm__("__ZN8G3DLight16light_offset_posEPf");
};
extern XfR g_5876d0;
struct MapW : Map {
    void fn_4a6700(float *out, int x, int y, void *e);
};
void MapW::fn_4a6700(float *out, int x, int y, void *e)
{
    float h[4];
    unsigned fl;
    h[0] = f4a5210_call(x, y);
    h[1] = f4a5210_call(x + 1, y);
    h[2] = f4a5210_call(x, y + 1);
    h[3] = f4a5210_call(x + 1, y + 1);
    out[0] = ((float)x - g_54dab0) - (float)(cw / 2);
    out[1] = ((float)y - g_54dab0) - (float)(ch / 2);
    out[2] = (float)((float)(h[3] * g_54dae0 - h[2] * g_54dae8) * g_54dae0 - (float)(h[1] * g_54dae0 - h[0] * g_54dae8) * g_54dae8);
    map_get_loc_flags_xy(&fl, x, y);
    if (fl & 0x400000) {
        if (PF(e, unsigned, 168) & 0x100000)
            out[2] += g_5ae938;
    } else if (!(fl & 0x38000)) {
        if (fl & 0x200000)
            out[2] += g_5ae93c;
    } else
        out[2] += g_5ae940;
    g_5876d0.f469ae0(out);
}
