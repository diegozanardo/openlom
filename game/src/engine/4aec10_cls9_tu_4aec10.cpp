#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/loccell.h"
#include "../../include/lom/types/sound_manager.h"
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl atan2(double, double);
extern "C" double __cdecl floor(double);
#pragma intrinsic(sqrt, atan2)
extern const double g_54dba8;
extern const float g_54db7c;
extern int g_5867b0;
extern int g_5867a8;
extern int g_586774;
extern int g_5867a4;
extern int g_5867a0;
extern int g_5867b4;
extern SoundManager g_585408;
struct C94aec10 : Entity {
    void cls9_tu_4aec10();
};
void C94aec10::cls9_tu_4aec10()
{LOM_UNSHIFTED("src/eng/4ad430_cls9_vslot6_4ad430.cpp: view parted flow: A:__ZN8C94aec1014cls9_tu_4aec10Ev:t + 0x0 as T:T47cb00@src/eng/47cb00_cls7_tu_47cb00.cpp");
    float c[3];
    ArmyUnit *b;
    float v[3];
    int ix, iy;
    ArmyUnit *a = (ArmyUnit *)g_state.find(EF(int, 148), 0);
    b = (ArmyUnit *)g_state.find(EF(int, 160), 0);
    if (a != 0) {
        a->cls9_tu_4ae7e0(&v[0], &v[1], &v[2], EF(int, 196));
        int l = ((Entity *)a)->location;
        ix = l % g_state.map.lw;
        iy = l / g_state.map.lw;
    } else {
        EF(unsigned, 180) |= 0xc0;
    }
    if (EF(unsigned char, 180) & 0x40) {
        int l = EF(int, 136);
        v[0] = 0;
        v[1] = 0;
        ix = l % g_state.map.lw;
        iy = l / g_state.map.lw;
    }
    if (EF(unsigned char, 180) & 0x80)
        PF(v, int, 8) = EF(int, 140);
    int loc;
    if (b != 0) {
        b->cls9_tu_4aeb40(&c[0], &c[1], &c[2]);
        loc = lom_cld(8, &(((Entity *)b)->location));
    } else {
        loc = EF(int, 144);
        c[0] = 0;
        c[1] = 0;
#ifdef __LP64__
        c[2] = LOM_ELEV(g_state.map.cells, loc);
#else
        c[2] = *(float *)((char *)g_state.map.cells + loc * 8 + 4);
#endif
    }
    int ix2 = loc % g_state.map.lw;
    int iy2 = loc / g_state.map.lw;
    int dx = ix2 - ix;
    int dy = iy2 - iy;
    if (g_state.map.wrap != 0) {
        int lw = g_state.map.lw;
        int t = lw + dx;
        int s = lw;
        if (t < -dx) {
            dx = t;
            ix2 += s;
        } else if (-dx < dx - lw) {
            t = dx - lw;
            s = -lw;
            dx = t;
            ix2 += s;
        }
        t = lw + dy;
        s = lw;
        if (-dy <= lw + dy) {
            if (dy - lw <= -dy)
                goto done;
            t = dy - lw;
            s = -lw;
        }
        dy = t;
        iy2 += s;
    }
done:
    double d = floor(sqrt((double)(dx * dx + dy * dy)) / EF(float, 172) - g_54dba8);
    EF(int, 404) = (int)d;
    float *p1 = &EF(float, 312);
    if (a != 0)
        a->cls9_tu_4ae5e0(p1, 0, 1);
    else
        g_state.map.fn_4a6600_2(p1, ix, iy);
    float x1 = v[0] + p1[0];
    float y1 = v[1] + EF(float, 316);
    float z1 = v[2] + EF(float, 320);
    p1[0] = x1;
    EF(float, 316) = y1;
    EF(float, 320) = z1;
    float *p2 = &EF(float, 360);
    if (b != 0)
        b->cls9_tu_4ae5e0(p2, EF(int, 404), 1);
    else
        g_state.map.fn_4a6600_2(p2, ix2, iy2);
    float x2 = c[0] + p2[0];
    float y2 = c[1] + EF(float, 364);
    float z2 = c[2] + EF(float, 368);
    float g = EF(float, 176);
    p2[0] = x2;
    EF(float, 364) = y2;
    EF(float, 368) = z2;
    EF(float, 240) = EF(float, 320);
    EF(float, 232) = p1[0];
    EF(float, 236) = EF(float, 316);
    EF(int, 256) = 0;
    EF(int, 260) = 0;
    EF(float, 264) = g;
    EF(int, 228) = 0;
    if (EF(int, 404) < 1) {
        EF(float, 244) = x2 - p1[0];
        EF(float, 248) = y2 - EF(float, 316);
        EF(float, 252) = z2 - EF(float, 320);
    } else {
        EF(float, 244) = (x2 - p1[0]) / d;
        EF(float, 248) = (y2 - EF(float, 316)) / d;
        float z;
        if ((EF(unsigned char, 180) & 4) == 0)
            z = ((z2 - EF(float, 320)) - g * g_54db7c * d * d) / d;
        else
            z = (z2 - EF(float, 320)) / d;
        EF(float, 252) = z;
    }
    EF(float, 268) = (float)atan2(EF(float, 248), EF(float, 244));
    EF(unsigned, 96) |= 2;
    if (EF(int, 208) >= 0) {
        g_5867b0 = 0;
        g_5867a8 = g_586774;
        g_5867a4 = EF(int, 208);
        g_5867a0 = -1000;
        g_5867b4 = 0;
        g_585408.f478c00(EF(int, 208));
    }
    vslot11();
}
