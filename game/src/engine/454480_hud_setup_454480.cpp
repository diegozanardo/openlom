#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/interface/hud_time.h"
extern int g_58364c;
struct D3Any454480 {
    void f40b5e0() __asm__("__ZN8G1BListA7f40b5e0Ev");
    void f40c040() __asm__("__ZN8G1BListB7f40c040Ev");
    void f40cb00() __asm__("__ZN8G1BListC7f40cb00Ev");
    void f40e220() __asm__("__ZN8G1CListA7f40e220Ev");
    void f40f430() __asm__("__ZN8G1CListC7f40f430Ev");
    void f4a4f20(int a, int b, int c) __asm__("__ZN8Mp4a4f209fn_4a4f20Eiii");
    void f51ab30(int a, int b, int c, int d) __asm__("__ZN7E4GBase3v10Eiiii");
    void f469d80(float a) __asm__("__ZN5G3FLt18light_rot_x_469d80Ef");
    void f469e80(float a) __asm__("__ZN6G3FLtB16light_rot_469e80Ef");
    void f4a9ca0(int a) __asm__("__ZN3Map10notify_locEi");
    void f4c5ef0(int a, int b) __asm__("__ZN4G9Tm7f4c5ef0Eii");
    D3Any454480 *f4755e0() __asm__("__ZN6G4CGfx7f4755e0Ev");
    void f495db0(void *p, int a, int b) __asm__("__ZN5E2Pl37pl_blitEP4E2Spii");
    void f4756c0(D3Any454480 *p) __asm__("__ZN6G4CGfx7f4756c0EPi");
    void f495370(const char *name) __asm__("__ZN4D4Pl18pl_load_pal_495370EPKc");
    void f505970(int a, int b) __asm__("__ZN5G11Sa19slot_set_int_505970Eii");
    void f5059a0(int a, float b) __asm__("__ZN5G11Sb21slot_set_float_5059a0Eif");
    void f5000f0(int a) __asm__("__ZN4D5Sc19scene_switch_5000f0Ei");
    void f504ce0(int a, int b) __asm__("__ZN4E4Sc19view_refresh_504ce0Eii");
    lom_iptr f482ac0(int a, int b) __asm__("__ZN9GameState4findEii");
};
struct D3Hud454480 {
    char p0[0xb4];
    char lom_gap_0[128]; int cnt;
    char *rows;
    int fbc; int  fc0;
    int f481610(int a) __asm__("__ZN10E2Gs48161013time_set_viewEi");
    void f480130(int a, void *b, int c, int d, int e, int f, int g, int *h, int *i, int j, int k) __asm__("__ZN10J1Ob48013015army_add_480130EiiiiiiiPiS0_ii");
    int hud_setup_454480();
};
struct D3Cnt454480 {
    int *p;
    int a, b, c, d;
    D3Cnt454480(char *self)
    {
        d = lom_cld(8, &(*(int *)(self + (2432))));
        c = lom_cld(8, &(*(int *)(self + (2424))));
        g_58364c = g_58364c + 0x14;
        a = 0;
        b = 0;
        p = (int *)(self + (2416));
    }
    ~D3Cnt454480() { g_58364c = g_58364c - 0x14; }
};
extern int g_5a7d8c;
#define R584 ((char *)&g_584ae8)
#define RST ((char *)&g_state)
int D3Hud454480::hud_setup_454480()
{
    char *self = (char *)this;
    *(int *)(self + ( 320 )) = *(int *)(R584 + ( 12076 ));
    *(int *)(self + ( 324 )) = *(int *)(R584 + ( 12084 ));
    ((D3Any454480 *)(self + (31312)))->f40b5e0();
    ((D3Any454480 *)(self + (31344)))->f40c040();
    ((D3Any454480 *)(self + (31376)))->f40cb00();
    ((D3Any454480 *)(self + (31400)))->f40e220();
    ((D3Any454480 *)(self + (31424)))->f40e220();
    ((D3Any454480 *)(self + (31448)))->f40f430();
    ((D3Any454480 *)(self + (29616)))->f4a4f20(0x18, 0x18, 1);
    ((D3Any454480 *)(R584 + ( 12000 )))->f51ab30(0xc, 0xc, 0x15c + LOM_UI_X, 0xe4 + LOM_UI_Y);
    ((D3Any454480 *)(R584 + ( 12000 )))->f469d80(223.5f);
    ((D3Any454480 *)(R584 + ( 12000 )))->f469e80(22.5f);
    ((D3Any454480 *)(self + (29616)))->f4a9ca0(1);
    ((D3Any454480 *)(self + (31536)))->f4c5ef0(*(int *)(self + (29812)), *(int *)(self + (29816)));
    ((D3Any454480 *)(self + (2416)))->f495370("lbm\\strt3_bk.lbm");
    ((D3Any454480 *)(self + (2352)))->f495370("lbm\\strt3_fr.lbm");
    D3Cnt454480 o(self);
    D3Any454480 *t = ((D3Any454480 *)R584)->f4755e0();
    *(int *)(R584 + ( 12436 )) = 0;
    *(int *)(R584 + ( 12440 )) = 0;
    *(int *)(self + (2480)) = LOM_UI_X;
    *(int *)(self + (2484)) = LOM_UI_Y;
    t->f495db0(&o, LOM_UI_X, LOM_UI_Y);
    ((D3Any454480 *)R584)->f4756c0(t);
    ((D3Any454480 *)R584)->f505970(8, 0x42);
    ((D3Any454480 *)R584)->f5059a0(8, 0.12999999523162842f);
    f481610(8);
    ((D3Any454480 *)R584)->f5000f0(8);
    ((D3Any454480 *)R584)->f504ce0(1, 0);
    int i = 0;
    if (0 < cnt) {
        int off = 0;
        do {
            char *e = ((lom_ix(off) - 0) / 56 * 96 + 0) + rows;
            int l28, l24;
            f480130(*(int *)(e + (16)), *(void **)(e + (24)), g_5a7d8c, *(int *)(e + (8)), 100, *(int *)(e + (84)), 1000, &l28, &l24, 0, -1);
            lom_uptr u = ((D3Any454480 *)self)->f482ac0(l28, 0);
            i++;
            lom_cst(8, &(*(int *)(((lom_ix(off) - 0) / 56 * 96 + 0) + rows)),  (u ? *(int *)((char *)u + (80)) + 1 : 0));
            off += 0x38;
        } while (i < cnt);
    }
    return 1;
}
