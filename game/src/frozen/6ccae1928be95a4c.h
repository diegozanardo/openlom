#pragma once
 

#pragma pack(push, 1)
#include "../../include/lom/types/g5pkt.h"
#pragma pack(pop)
struct G5PktInit {
    void f48cc40() __asm__("__ZN6G5PktC15pkt_init_48cc40Ev");
    void f48cc70(int kind) __asm__("__ZN6G5PktD20pkt_init_kind_48cc70Ec");
};
struct G5PktSink {
    int f489b70(void *pkt) __asm__("__ZN10D3Ph489b7019net_dispatch_489b70EP10D3Pk489b70");
};
extern int g_5cd2f0;
extern char *g_5cd2f4;
struct __attribute__((aligned(8))) G5Net {
    char p00[0x390];
    char lom_gap_0[16]; int f390;
    int f4b7dd0();
    void f5047d0(const char *msg);
};
extern G5Net *g_5d1e84;
struct G5Gs : GameState {
    void f4805b0(int *p);
    int f4806b0(int id, int p2, int x, int y, int fl);
    int f480850(void *pkt);
    int f480620(int *p);
    int f480650(int *p);
    int f480680(int *p);
    int f480f10(int *p);
    int f480f50(int *p);
    int f480f70(int pl);
    int f481290();
    int f481510();
};
struct G5Res585408 { void f478a20(); };
extern G5Res585408 g_585408;
struct G5Pl { int f508090(); };
struct G5Army2 : ArmyA { int f4176d0(int); };
struct G5ArmyM : ArmyA {
    int f422e90(int a, int b);
    int f422fa0(int a, int b);
    int f423320(int a, int b);
};
#include "../../include/lom/types/g5_records_2.h"
struct G5EntQ : Entity {
    int f420580();
};
struct G5MapMv : Map {
    int f4b1260(void *buf, int x, int y);
};
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" __declspec(dllimport) int __stdcall MessageBeep(unsigned);
extern unsigned g_5834d4;
extern int g_5834d8;
struct G5Q {
    int f5262b0();
    void f4c4d30(int h);
    int f4c4c60(void *p);
    lom_iptr f4c4cf0();
    int f4c4d00();
    void f4c4c10(void *p);
};
struct G5PkH { lom_iptr f48c2b0(); };
struct __attribute__((aligned(8))) G5NetW {
    char p00[0x100];
    char lom_gap_0[16]; int f100;
    int f4b7dd0();
    int *f4b7890(int i);
};
struct __attribute__((aligned(8))) G5UiMem {
    char c[0x20];
    void f494610();
    ~G5UiMem();
char lom_gap_0[32]; };
struct G5Ui {
    lom_win lw;
    G5UiMem m;                 
    lom_iptr x0; int x1;
    G5Ui();
    ~G5Ui();
    int f48d5b0(int n);
    void f48d620();
    void f48d6d0();
    int f48d730();
    void f48d740();
    lom_iptr f48d810(int i);
    int f48d840();
    int f48d8b0(int i, unsigned a, int b, int c, int d, lom_iptr e, int f, lom_iptr g, int h, lom_iptr j);
    int f48d970(unsigned a, int b, int c, int d, lom_iptr e, int f, lom_iptr g, int h, lom_iptr i);
    void *f48dab0(int x, int y, int *out, lom_iptr z);
    int *f48ee40();
    int f48d760(int a, int px, int py, int p4, lom_iptr p5, int p6, lom_iptr p7, int p8, lom_iptr p9, int p10, lom_iptr p11);
};
extern int g_583648;
struct G5ResY { int *f5005f0(unsigned id); int f505750(unsigned id); };

struct G5Reg { int *f4754c0(); void f4755a0(int *p); void f500650(G5Rect r); void f476c20(); };
extern int g5_reg[4];
extern char g5_s55c340[];
struct __attribute__((aligned(8))) G5ImpP { int g0[4]; char lom_gap_0[4]; int g10; int f497b00(int a, int b); void f497ac0(int a); };
struct G5ImpQ { int f491910(G5Rect *r, int x, int y); void f4935a0(int a); unsigned f493520(); };
struct G5ImpO { lom_iptr g0[3]; unsigned fl;                  void f495900(int a); };
struct G5ImpY { void *f4927f0(int id); char *f492790(int id); char *f492820(int id); G5ImpP *f493360(int id); G5ImpQ *f491c20(int id); int *f492760(int id); G5ImpO *f493330(int id); };
struct G5Surf;
struct G5Win {
    void f48dbf0(int a, unsigned b, int c);
    void f48dc80(int a, unsigned b, int c);
    unsigned f48e300(unsigned a, int b, int c, int d);
    void f48e470(int a, unsigned b, int c);
    void f48ee50(int *p, int a);
    G5Rect *f48eb70(G5Rect *r);
    void f48dfc0(int a);
    G5Rect *f48ec90(G5Rect *r);
    int f48e8a0();
    void f48f020(G5Surf *s);
    void f48f230(int a, int b);
    void f490290(int x, int y);
    void f48f370(int a, int b);
    int f48ed70(int a);
    int f48ec30(G5Rect *r, int a, int b);
    void f48e9a0(lom_iptr a);
    void f48ea90(int a);
    void f48eb00(int a);
    int f48e260(int a, int b, int c, int d);
};
extern "C" __declspec(dllimport) int __stdcall PtInRect(const G5Rect *r, long x, long y);
extern G5Win *g_583614;
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture(void);
struct G5Spr { int f46cab0(lom_iptr a, int b, int c); };

extern lom_iptr g_583610w;
extern int g_5aa128;
struct G5Surf { void f495db0(int *p, int x, int y); void f496880(int *p, int x, int y, int z, int k); void f496340(int *p, int x, int y, int z); };
extern int g_5a7ac8, g_5a7acc;
struct G5ObjU { void f4983c0(lom_iptr a, int b); };
extern G5ObjU g_5d20a0;
extern int g_55c338, g_583618, g_58360c, g_55c334;
extern int g_5a7a38, g_5a7a40, g_5a7a44;
struct G5Rg2 { void f476010(G5Rect r); };
struct G5UnitU { void f4d09a0(unsigned a, int *b, int c); };
extern G5UnitU *g5_unit;
struct G5Win2 {
    int f48e170_(int a, int b);
    int f48e0a0(int a, int b);
    int f48e170(int a, int b);
    int f48e260(int a, int b, int c, int d);
};

struct __attribute__((aligned(8))) G5E12 {
    int a; char lom_gap_0[4]; int  b; char lom_gap_1[4]; int  c;
    G5E12();
    ~G5E12();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { eng_dbg_free(p, eng_dbg_file, 0x3fa, 0); }
};
struct G5Arr {
    int cap;
    int cnt;
    G5E12 *p;
    void f49a220();
    int f486b80(int n);
    int f486c50(int v);
};
