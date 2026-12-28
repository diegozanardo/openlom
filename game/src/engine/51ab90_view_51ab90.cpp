#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/core/engine.h"
struct G11Rc {
    int a, b, c, d;
};
struct G11Gb { void f476010(G11Rc) __asm__("__ZN7G4CClip7f476010E5G4CRc"); };
extern EntityTable g_5ae974;
extern G11Gb g_5a7aa4;
struct __attribute__((aligned(8))) G11Vw {
    char pad[0x1a4];
    char lom_gap_0[4]; int ox; int  oy;
    char pad1[4];
    int vx; int  vy;
    char pad2[0x1ec - 0x1b8];
    int w; int  h;
    char pad3[0x1fc - 0x1f4];
    int ex; int  ey;
    void view_51ab90();
};
void G11Vw::view_51ab90()
{
    vx = w;
    ex = ox + w;
    ey = oy + h;
    vx = w;
    vy = h;
    g_5ae974.notify_all();
    G11Rc r = {0, 0, (LOM_SCREEN_W - 1), (LOM_SCREEN_H - 1)};
    g_5a7aa4.f476010(r);
}
