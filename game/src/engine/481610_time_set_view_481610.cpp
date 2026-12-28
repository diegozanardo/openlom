#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/files/save_load.h"
extern "C" void lom_hud_apply(void);
extern int g_5ae9b4;
extern int g_5557e0, g_557308, g_55c998, g_5a7b4c;
extern char g_5a7ae4[];
extern char g_5a7ae8[];
struct E2Rm {
    int f481590(int i) __asm__("__ZN5G5Gs320time_get_slot_481590Ei");
};
struct E2Mp {
    int f4a61e0(int a, int b) __asm__("__lom_abi_c657faba73");
};
struct E2Vw {
    void f469fd0(int a) __asm__("__ZN5G3DCV19light_set_color_allEi");
    void f518580(int a) __asm__("__ZN5G11Sv13set218_518580Ei");
    void f519b30(int a) __asm__("__ZN4E4Lt17light_rows_519b30Ei");
    void f51ab30(int x, int y, int w, int h) __asm__("__ZN7E4GBase3v10Eiiii");
};
struct E2Gs481610 : GameState {
    void time_set_view(int p);
};
#define E2VW ((E2Vw *)((char *)&g_584ae8 + 0x2be8))
void E2Gs481610::time_set_view(int p)
{
    if (p == 2 || p == 3) lom_hud_apply();
    *(int *)((char *)this + (2556)) = p;
    *(int *)((char *)this + (29624)) = ((E2Rm *)&g_res)->f481590(p);
    g_state.time_set_tick_481a10(*(int *)(g_5a7ae4 + p * 12));
    int w = *(int *)((char *)this + (29784));
    int h = *(int *)((char *)this + (29792));
    int c;
    if (w > 0)
        c = ((E2Mp *)((char *)this + (29616)))->f4a61e0((LOM_SCREEN_W / 2), (LOM_MAP_H / 2));
    else
        c = -1;
    int ok = 1;
    int tx, ty;
    if (c < 0) {
        tx = w >> 1;
        ty = h >> 1;
    } else {
        ty = c / g_5ae9b4;
        tx = c % g_5ae9b4;
    }
    ((E2Vw *)((char *)&g_584ae8 + (12000)))->f469fd0((p == 3 && g_583100 == 2) ? g_5a7b4c : *(int *)(g_5a7ae8 + p * 12));
    switch (*(int *)((char *)this + (2556))) {
    case 2:
        g_5557e0 = 2;
        g_557308 = 1;
        g_55c998 = 1;
        ((E2Vw *)((char *)&g_584ae8 + (12000)))->f518580(1);
        break;
    case 5:
        g_557308 = 2;
        g_5557e0 = 1;
        g_55c998 = 1;
        ((E2Vw *)((char *)&g_584ae8 + (12000)))->f518580(1);
        break;
    case 6:
        g_5557e0 = 3;
        g_557308 = 2;
        g_55c998 = 1;
        ((E2Vw *)((char *)&g_584ae8 + (12000)))->f518580(0);
        tx = w >> 1;
        ty = h >> 1;
        break;
    case 3:
    case 4:
    case 8:
        g_5557e0 = 1;
        g_557308 = 0;
        g_55c998 = 1;
        ((E2Vw *)((char *)&g_584ae8 + (12000)))->f518580(0);
        ok = 0;
        break;
    default:
        g_5557e0 = 0;
        g_557308 = 0;
        g_55c998 = 0;
        ((E2Vw *)((char *)&g_584ae8 + (12000)))->f518580(0);
        ok = 0;
        break;
    }
    if (ok) {
        ((E2Vw *)((char *)&g_584ae8 + (12000)))->f519b30(1);
        ((E2Vw *)((char *)&g_584ae8 + (12000)))->f51ab30(tx, ty, (LOM_SCREEN_W / 2), (LOM_MAP_H / 2));
    }
}
/* View table: 12 bytes a view, tick time at 0 and scale at 4. 2 is the map, 3 a battle; g_5a7b4c is the scale of a battle in a city. */
extern "C" int lom_battle_ms(void) { return *(int *)(g_5a7ae4 + 3 * 12); }
extern "C" void lom_battle_set_ms(int ms)
{
    *(int *)(g_5a7ae4 + 3 * 12) = ms;
    if (*(int *)((char *)&g_state + (2556)) == 3)
        g_state.time_set_tick_481a10(ms);
}
struct GameScript;
void __cdecl op_resetvisibility(GameScript *vm);
void __cdecl op_rendermap(GameScript *vm);
extern "C" void lom_camera_scale(float f);
extern "C" int lom_view_mode(void) { return *(int *)((char *)&g_state + (2556)); }
extern "C" void lom_battle_set_scale(float scale, int now)
{
    *(float *)(g_5a7ae8 + 3 * 12) = scale;
    *(float *)&g_5a7b4c = scale;
    if (now && *(int *)((char *)&g_state + (2556)) == 3) {
        lom_camera_scale(scale);
        op_resetvisibility(0);
        op_rendermap(0);
    }
}
