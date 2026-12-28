#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/files/file_windows.h"
#include "../../include/lom/lp64.h"
#pragma intrinsic(strlen, strcpy)
extern "C" __declspec(dllimport) int __stdcall CreateDirectoryA(const char *, void *);
extern "C" __declspec(dllimport) int __stdcall h54d35c(int);
#include "../../include/lom/direct.h"
extern char g_573500[], g_5572e4[], g_5734f4[], g_5734ec[], g_5734e4[], g_5734dc[], g_5734d0[];
extern char g_560f20[], g_55ea60[];
extern int g_584c14, g_584600, g_584604;
struct __attribute__((aligned(8))) E3Px {
    char p[0x8c];
    char lom_gap_0[104]; int m8c;
    char p90[0xaa0 - 0x90];
    E3Px(const char *, const char *) __asm__("__lom_thisret___ZN4G9Sx7f4d2160Ell");
    void f4d5c70(int) __asm__("__lom_abi_9fcc278615");
    void f4d48a0(const char *) __asm__("__ZN4G9Lx7f4d48a0EPKc");
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(n, eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
char lom_gap_1[864]; };
struct E3Rt { int l, t, r, b; void set(int a, int b2, int c, int d) { l = a; t = b2; r = c; b = d; } };
struct E3Bf {
    int a; int  n; int  c; int  d;
    char *p;
    E3Rt rc;
    void init(int bytes, int cnt, int ww, int hh, int tt)
    {
        if (p != 0) eng_dbg_free(p, eng_dbg_file, 0x3f6, 0);
        p = 0; a = 0; n = 0; c = 0; d = 0; rc.set(0, tt, ww, hh);
        p = (char *)eng_dbg_alloc(bytes, eng_dbg_file, 0x3fa, 0);
        if (p != 0) n = cnt;
    }
};
struct E3Sl {
    char p[0x2e8];
    int m2e8;
    char p2ec[0x400 - 0x2ec];
    void f52c720(int) __asm__("__ZN4G12Z7f52c720Ei");
};
struct E3S1 { void f4c4b10(int, int) __asm__("__ZN4G8Bm7f4c4b10Eii"); };
struct E3S2 { void f524100(int) __asm__("__ZN7G12Pool7f524100Ei"); };
struct E3S3 { void f50d030(int) __asm__("__ZN6Pool3014pool_tu_50d030Ei"); };
struct E3S4 { void f51bc30() __asm__("__Z7op_noopP10GameScript"); };
struct E3S5 { void f4c98c0() __asm__("__Z7f4c98c0v"); };
struct E3S6 { int f4783d0() __asm__("__ZN6G4CSnd7f4783d0Ev"); };
struct E3Vo { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual int v17(int) __asm__("__ZN4G8Tn7f4bd210EPv"); };
struct E3Wi {
    char p0[8];
    char lom_gap_0[8]; int m8;
    char name[0x104];
    char lom_gap_1[40]; int m110;
    char lom_gap_2[4]; int m114; int  m118; int  m11c; int  m120; int  m124; char lom_gap_3[4]; int  m128; char lom_gap_4[4]; int  m12c;
    char p130[0x1c0 - 0x130];
    char lom_gap_5[132]; E3S4 m1c0;
    char p1c1[0x268 - 0x1c1];
    char lom_gap_6[20]; int m268; int  m26c;
    char lom_gap_7[4]; char p270[8];
    E3S5 m278;
    char p279[0x68c - 0x279];
    char lom_gap_8[20]; int m68c;
    char lom_gap_9[4]; char p690[0x6b0 - 0x690];
    char lom_gap_10[8]; int m6b0; int  m6b4;
    char p6b8[0x6d0 - 0x6b8];
    int m6d0; char lom_gap_11[4]; int  m6d4;
    char p6d8[0x920 - 0x6d8];
    char lom_gap_12[4]; E3S6 m920;
    char p921[0x2be8 - 0x921];
    char lom_gap_13[504]; E3Vo m2be8;
    char p2bec[0x22f08 - 0x2bec];
    char lom_gap_14[68]; E3Bf bA; E3Bf  bB; E3Bf  bC; E3Bf  bD;
    char p22f98[0x22fbc - 0x22f98];
    E3Bf bE;
    char p22fe0[0x23090 - 0x22fe0];
    char lom_gap_15[40]; E3Px *m23090;
    char p23094[0x232a4 - 0x23094];
    char lom_gap_16[528]; int m232a4;
    E3Sl sl[8];
    char pe[0x487dc - 0x232a8 - 0x2000];
    char lom_gap_17[25720]; E3S1 m487dc;
    char p487dd[0x48804 - 0x487dd];
    char lom_gap_18[32]; E3S2 m48804;
    char p48805[0x4881c - 0x48805];
    char lom_gap_19[8]; E3S3 m4881c;
    int win_init_4ff050(int a1, int a2, int a3, lom_iptr a4);
    void f504f60() __asm__("__ZN5G10Fq11init_504f60Ev");
    void f4feac0(int) __asm__("__ZN5G10Va13valloc_4feac0Ej");
    int f4fec10() __asm__("__Z10reg_4fec10v");
    void f4fec80() __asm__("__ZN4D1Cp6cdpathEv");
    void f4fee00(lom_iptr) __asm__("__ZN4D5Cl14cmdline_4fee00EPc");
    void f4fed50() __asm__("__ZN5D1Cd28cd_checkEv");
    void f4feb10(const char *, int *) __asm__("__ZN5E3Dir23file_open_in_dir_4feb10EPKcl");
    int f4751e0() __asm__("__ZN6G4CGfx7f4751e0Ev");
    int f49aa80() __asm__("__ZN4G6Gm7f49aa80Ev");
};
int E3Wi::win_init_4ff050(int a1, int a2, int a3, lom_iptr a4)
{
    int i;
    int r;
    m23090 = new E3Px(g_560f20, g_55ea60);
    if (m23090 == 0) r = 0;
    else {
    m487dc.f4c4b10(1000, 0x105);
    m48804.f524100(500);
    m4881c.f50d030(0x32);
    m232a4 = 0;
    for (i = 0; i < 8; i++) {
        sl[i].m2e8 = 2;
        sl[i].f52c720(i);
    }
    i = 0;
    sl[m232a4].m2e8 = 0;
    bA.init(16000, 1000, (LOM_SCREEN_W - 1), (LOM_SCREEN_H - 1), i);
    bE.init(800, 0x32, (LOM_SCREEN_W - 1), (LOM_SCREEN_H - 1), i);
    bC.init(800, 0x32, (LOM_SCREEN_W - 1), (LOM_MAP_H - 1), i);
    bB.init(16000, 1000, (LOM_SCREEN_W - 1), (LOM_MAP_H - 1), i);
    bD.init(16000, 1000, (LOM_SCREEN_W - 1), (LOM_MAP_H - 1), i);
    f504f60();
    m6d4 = 0x30;
    lom_cst(8, &(m6d0),  (0));
    lom_cst(8, &(m26c),  (a3));
    m268 = a2;
    lom_cst(8, &(m128),  (0));
    if (g_584c14 != 0) {
        f4feac0(5000000);
        m8 = f4fec10();
    }
    strcpy(name, g_573500);
    lom_cst(8, &(m110),  (0));
    f4fec80();
    f4fee00(a4);
    f4fed50();
    CreateDirectoryA(g_5572e4, 0);
    if (m12c != 0) {
        if (m8 == 0) {
            f4feb10(g_5734f4, &m120);
            f4feb10(g_5734ec, &m124);
            f4feb10(g_5734e4, &m118);
            f4feb10(g_5734dc, &m11c);
        } else {
            f4feb10(g_5734d0, &m114);
            f4feb10(g_5734ec, &m124);
            f4feb10(g_5734e4, &m118);
            f4feb10(g_5734dc, &m11c);
            f4feb10(g_5734f4, &m120);
        }
    }
    int t1 = f4751e0();
    r = 0;
    if (t1) {
        int t2 = m2be8.v17(m68c);
        r = 0;
        if (t2) {
            int t3 = f49aa80();
            r = 0;
            if (t3) {
                if (m920.f4783d0()) h54d35c(0);
                m1c0.f51bc30();
                g_state.f47c520();
                m278.f4c98c0();
                m23090->f4d5c70(m6b0);
                m23090->m8c = m6b4;
                g_584604 = 0;
                g_584600 = 1;
                m23090->f4d48a0(name);
                g_584600 = 0;
                r = 1;
            }
        }
    }
    }
    return r;
}
