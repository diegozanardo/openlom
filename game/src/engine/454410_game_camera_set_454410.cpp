#include "../../include/lom/unit.h"
#include "../../include/lom/types/res_mgr.h"
struct G2dCam {
    void f469d80(float) __asm__("__ZN5G3FLt18light_rot_x_469d80Ef");
    void f469e80(float) __asm__("__ZN6G3FLtB16light_rot_469e80Ef");
};
extern G2dCam g_5876d0;
extern ResMgr g_584ae8;
struct __attribute__((aligned(8))) G2dGame {
    char p[0xbc];
    char lom_gap_0[132]; float fbc;
    float fc0;
    void f481610(int) __asm__("__ZN10E2Gs48161013time_set_viewEi");
    int game_camera_set_454410();
};
int G2dGame::game_camera_set_454410()
{
    g_5876d0.f469d80(fbc);
    g_5876d0.f469e80(fc0);
    g_584ae8.slot_set_int_505970(2, 0x42);
    g_584ae8.slot_set_float_5059a0(8, 0.15f);
    f481610(2);
    return 1;
}
