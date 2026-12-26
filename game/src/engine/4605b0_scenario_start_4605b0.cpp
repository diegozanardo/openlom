#include "../../include/lom/unit.h"
extern char eng_dbg_file[];
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/script_value.h"
#include "../../include/lom/types/script.h"
#include "../../include/lom/types/c_g9tmcall.h"
#include "../../include/lom/types/c_g9flcall.h"
#include "../../include/lom/types/c_g9pg.h"
#include "../../include/lom/types/c_selfarmy420310.h"
#include "../../include/lom/types/c_g7tabcall.h"
#include "../../include/lom/types/sound_manager.h"
void __stdcall eng_dbg_free(void *, const char *, int, int) __asm__("_lom_storm_SMemFree");
void f53a760(const char *s);
struct E1Vd {
    virtual void *d(int a);
};
struct E1Ln {
    E1Vd *dummy;
    char p[0x3c - 4];
    char lom_gap_0[56]; E1Ln *next;
};
struct E1Mp {
    void f4a93f0(int a, int b, int c, int d) __asm__("__ZN5G7Map7f4a93f0Eiiii");
    void f4a8540() __asm__("__ZN5G7Map7f4a8540Ev");
    void f4a4be0(lom_iptr a) __asm__("__ZN4MapY9fn_4a4be0El");
    void f4aaf50(int a, int b, int c) __asm__("__ZN5G7Map7f4aaf50Eiii");
    void f4a9ad0() __asm__("__ZN5G7Map7f4a9ad0Ev");
    void f4a8580(int a) __asm__("__ZN5G7Map7f4a8580Ei");
    int f4a9470() __asm__("__ZN6J2Bolt7f4a9470Ev");
    float f4a6460() __asm__("__ZN3Map8get_f2e0Ev");
    void f4a6400(float a) __asm__("__ZN7M4a64009fn_4a6400Ef");
};
struct E1Obj {
    void f478a20() __asm__("__ZN9G4CSndObj7f478a20Ev");
    void f478fb0() __asm__("__ZN4G4CS7f478fb0Ev");
    void f478ff0() __asm__("__ZN9G4CSndObj7f478ff0Ev");
    void f524230() __asm__("__Z23pool_each_523160_524230P7G12Pool");
    void f4af530() __asm__("__ZN7T4af53014cls9_tu_4af530Ev");
    void f4b0f10() __asm__("__ZN4G7Ar7f4b0f10Ev");
    void f42e1b0() __asm__("__Z25spell_free_all_tab_42e1b0P8G1DSpTab");
    void f43c2e0() __asm__("__ZN4Self14bldg_tu_43c2e0Ev");
    void f4f1890() __asm__("__ZN8G10EvArr22imp_release_all_4f1890Ev");
    void f50d110() __asm__("__ZN7T50d11014tsprite_50d110Ev");
    void f519980() __asm__("__ZN5G11Fg16free_grid_519980Ev");
    void f495590() __asm__("__ZN4G6Pl7f495590Ev");
    void f469e80(float a) __asm__("__ZN6G3FLtB16light_rot_469e80Ef");
    void f519a10() __asm__("__ZN4D2Gr7f519a10Ev");
    void f51a860(int a, int b) __asm__("__ZN4D2Or17set_origin_51a860Eii");
    void f45a0e0(int a, int b) __asm__("__ZN8G3Pair4011set_pair_40Eii");
    void f5000f0(int a) __asm__("__ZN4D5Sc19scene_switch_5000f0Ei");
};
struct E1Sc {
    char p0[0x8c];
    char lom_gap_0[100]; int f8c;
    char lom_gap_1[4]; char p90[0x660 - 0x90];
    char lom_gap_2[832]; G9Pg t660;
    char p661[0xc3c - 0x661];
    char lom_gap_3[916]; G9Pg tc3c;
    char pc3d[0xc58 - 0xc3d];
    char lom_gap_4[28]; int fc58;
    char lom_gap_5[4]; char pc5c[0x482c - 0xc5c];
    char lom_gap_6[9256]; E1Mp mp;
    char p482d[0x4840 - 0x482d];
    char lom_gap_7[4]; int f4840;
    char lom_gap_8[4]; char p4844[4];
    char lom_gap_9[4]; SelfArmy420310 l4848;
    char p4849[0x4898 - 0x4849];
    char lom_gap_10[76]; int f4898;
    char p489c[0x4afc - 0x489c];
    char lom_gap_11[232]; unsigned f4afc;
    lom_iptr f4b00;
    unsigned f4b04;
    lom_iptr f4b08;
    char p4b0c[0x4b34 - 0x4b0c];
    char lom_gap_12[32]; G9FlCall q4b34;
    char p4b35[0x4dd8 - 0x4b35];
    char lom_gap_13[100]; G9TmCall d4dd8;
    char p4dd9[0x4f90 - 0x4dd9];
    char lom_gap_14[32]; int f4f90;
    char lom_gap_15[4]; char p4f94[0x500c - 0x4f94];
    char lom_gap_16[12]; int f500c;
    int f5010;
    char p5014[0x22944 - 0x5014];
    char lom_gap_17[13316]; const char *f22944;
#ifdef __LP64__
    lom_iptr f22948;
#else
    int f22948;
#endif
    unsigned f2294c;
    lom_iptr f22950;
    char p22954[0x22ed0 - 0x22954];
    char lom_gap_18[380]; G7TabCall a22ed0;
    char *f453ab0() __asm__("__ZN7G2dGame15game_cmd_453ab0Ev");
    int f482af0(const char *s) __asm__("__ZN4E2Sv9save_gameEPKc");
    int f4855c0(const char *s) __asm__("__ZN6G5GsAC16file_load_4855c0EPc");
    void f488610() __asm__("__ZN6G5GsAL21net_apply_cmd3_488610Ev");
    void f4604f0() __asm__("__ZN5G3BGs27player_slot_register_4604f0Ev");
    void f481610(int a) __asm__("__ZN10E2Gs48161013time_set_viewEi");
    void f45c9b0() __asm__("__ZN12G3MCombat9b017combat_reload_mapEv");
    int scenario_start();
};
extern SoundManager g_585408;
extern E1Obj g_5cd2ec, g_5cd2f8, g_5cd328, g_5cd334, g_5cd310, g_5aee6c, g_5cd304, g_5876d0, g_587954, g_584ae8, g_579458;
extern GameScript *g_5a7b78;
extern E1Ln *g_58340c;
extern E1Ln *g_5836f4;
extern int g_573428, g_5830ec, g_5830e8, g_5ae9c4, g_5ae9c8;
extern char g_583100;
extern const char *g_55b890;
#ifdef __LP64__
extern "C" void lom_log(int, const char *, ...);
extern "C" char *getenv(const char *);
#endif
int E1Sc::scenario_start()
{
    a22ed0.f4a1930();
    g_585408.f478a20();
    g_573428 = lom_cld(8, &(fc58));
    if (g_573428 <= 0)
        g_573428 = 1;
    int x = fc58 % f4898;
    int y = fc58 / f4898;
    mp.f4a93f0(x - 1, y - 1, x + 1, y + 1);
    g_5830ec = fc58 % f4898;
    g_5830e8 = fc58 / f4898;
#ifdef __LP64__
    {
        if (getenv("LOM_TRACE_LOC"))
            lom_log(1, "trace_start fc58=%d f4898=%d x=%d y=%d g_5ae9c4=%d g_5830ec=%d g_5830e8=%d", fc58, f4898, x, y, g_5ae9c4, g_5830ec, g_5830e8);
    }
#endif
    mp.f4a8540();
    f8c = 7;
    if (f482af0(f453ab0()) == 0)
        return 0;
    f53a760(g_55b890);
    g_5cd2ec.f524230();
    g_5cd2f8.f4af530();
    g_5cd328.f4b0f10();
    g_5cd334.f42e1b0();
    g_5cd310.f43c2e0();
    g_5aee6c.f4f1890();
    g_5cd304.f50d110();
    while (g_58340c != 0) {
        E1Ln *p = g_58340c;
        g_58340c = g_58340c->next;
        if (p != 0)
            ((E1Vd *)p)->d(1);
    }
    g_58340c = 0;
    while (g_5836f4 != 0) {
        E1Ln *p = g_5836f4;
        g_5836f4 = g_5836f4->next;
        void *r;
        if (p != 0)
            r = ((E1Vd *)p)->d(0);
        else
            r = 0;
        if (r != 0)
            eng_dbg_free(r, eng_dbg_file, 0x3eb, 0);
    }
    g_5836f4 = 0;
    g_5876d0.f519980();
    g_587954.f495590();
    E1Mp *m = &mp;
    g_585408.f478fb0();
    g_585408.f478ff0();
    if (f22944 != 0) {
        if (f22948 != 0)
            m->f4a4be0(f22948);
        f4855c0(f22944);
        if (q4b34.f4c9070(1) != 0) {
            int r = (g_5830ec + g_5830e8 * 2) % 4;
            if (r != 0) {
                float v = (float)(r * 0x5a + 0x2d);
                g_5876d0.f469e80(v);
                m->f4a6400(v - m->f4a6460());
            }
        }
        f488610();
        f4604f0();
        f4840 = 0;
        if (g_583100 == 3)
            m->f4aaf50(1, 0, 0);
        g_5876d0.f519a10();
    } else if (m->f4a9470() == 0) {
        f45c9b0();
        return 0;
    }
    m->f4a9ad0();
    f481610(3);
    if (f4f90 == 0)
        d4dd8.f4c6660();
    m->f4a8580(1);
    if (g_583100 == 2)
        d4dd8.f4c8cf0();
    t660.f4e7ea0();
    tc3c.f4e7ea0();
    unsigned a;
    lom_iptr b;
    if (g_583100 == 2) {
        b = f4b00;
        a = lom_cld(8, &(f4afc));
    } else if (g_583100 == 1) {
        b = f4b08;
        a = lom_cld(8, &(f4b04));
    } else {
        if (g_583100 != 3)
            goto done;
        a = lom_cld(8, &(f2294c));
        b = f22950;
        if ((char)a != 6 || (a & 0x100) != 0)
            goto done;
    }
    g_5a7b78->exec_value_pair(a, LOM_SVSTORED(b));
done:
    l4848.f460440();
    g_584ae8.f51a860(f500c, f5010);
    g_579458.f45a0e0(g_5ae9c4, g_5ae9c8);
    l4848.f420310();
    g_584ae8.f5000f0(3);
    return 1;
}
