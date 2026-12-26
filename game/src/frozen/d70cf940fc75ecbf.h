#pragma once
 
#pragma once
 
#pragma once
 

#pragma pack(push, 1)
#include "../../include/lom/types/g5pkt.h"
#pragma pack(pop)
struct G5PktInit {
    void f48cc40();
    void f48cc70(int kind);
};
struct G5PktSink {
    int f489b70(void *pkt);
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

struct G6W44 : G5Win { char pad[0x2c]; };
struct G6Win : G5Win {
    int f48fc00(unsigned id);
    int f490290(int x, int y);
    void f490370(int i);
};
#include "../../include/lom/types/g6_records.h"
struct G6UnitU { void f4d09a0(G6P8 s, int c); };
struct G6ImpQ : G5ImpQ {
    int f4918d0();
    int f4918f0();
};
extern int g_583658;
extern int g_583654, g_58364c, g_583650, g_58365c, g_5789b8, g_58362c;
struct G6Pay {
    void f495590();
    void f495960();
    void f4944b0();
    void f494560();
    void f46ba80();
    void f4e9d90();
    void f49b680();
    void f4945f0();
};
#define G6D(n) virtual int __stdcall d##n();
struct G6Dds {
    G6D(0) G6D(1) virtual int __stdcall Release(); G6D(3) G6D(4) virtual int __stdcall Blt(void *dr, G6Dds *src, void *sr, int fl, void *fx); G6D(6) G6D(7) G6D(8) G6D(9) G6D(10)
    G6D(11) G6D(12) G6D(13) G6D(14) G6D(15) G6D(16) G6D(17) G6D(18) G6D(19) G6D(20)
    virtual int __stdcall GetPixelFormat(void *pf);
    virtual int __stdcall GetSurfaceDesc(void *d);
    G6D(23) G6D(24)
    virtual int __stdcall Lock(void *rc, void *desc, int fl, int ev);
    G6D(26) G6D(27) G6D(28) G6D(29) G6D(30) G6D(31)
    virtual int __stdcall Unlock(void *p);
};
int __cdecl f4756f0(int, const char *);
struct G6Rm { void f475360(); };

struct G6Pl {
    lom_iptr a0; int w; char lom_gap_0[4]; int  h; char lom_gap_1[4]; int  pitch; lom_iptr x10; int flags;
    G6Dds *z18;
    char *z1c;
    void f494610();
    int f494630(G6Pl *src, int *rect);
    void f496880(void *q, int a, int b, int c, int d);
    void f496340(void *q, int a, int b, int c);
    void f495640(void *q, int a, int b, int c, int d, int e, int f);
    int f4952c0(int a, int b, int c);
    void f495590();
    void f495080();
    int f495170(G6Dds *s, lom_iptr tag);
    void f495370(lom_iptr a);
    G6Pl(G6Dds *s);
    G6Pl(int w, int h);
    G6Pl(G6Dds *s, G6O2 *o, G6O3 *c);
    G6Pl() { g_583648 += 0x20; f494610(); }
    ~G6Pl() { g_583648 -= 0x20; f495590(); }
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct G6Pl2 {
    lom_iptr a0;
    char b[0x1c]; LOM_PAD(20);
    void f494610();
    void f495370(lom_iptr a);
    G6Pl2(lom_iptr x);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
char lom_gap_0[28]; };
struct __attribute__((aligned(8))) G6Pl9 {
    char b[0x158];
    G6Pl9(int x);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
char lom_gap_0[72]; };
struct G6El {
    char b[0x1c];
    ~G6El();
};
struct G6Q {
    G6Pl *p;
    int pad[3];
    G6El e[0x100];
    int fl;
    ~G6Q();
};
extern int g_58341c, g_584728;
struct G6Pl4 {
    G6Pl *a;
    int b, c, d, e;
    int f495a40();
    void f495a90();
    G6Pl4(G6Pl *a_, int b_, int c_, int d_, int e_) { g_58364c += 0x14; a = a_; b = b_; c = c_; d = d_; e = e_; }
    ~G6Pl4() { g_58364c -= 0x14; }
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct G6Pl8 {
    lom_iptr a; int b, c, d, e;
    G6Pl8(lom_iptr a_, int b_, int c_, int d_, int e_) { a = a_; b = b_; c = c_; d = d_; e = e_; }
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct G6PlB {
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct __attribute__((aligned(8))) G6Pl10 : G6PlB { char b[0x2c]; G6Pl10(int x); char lom_gap_0[28]; };
struct __attribute__((aligned(8))) G6Pl11 : G6PlB { char b[0x54]; G6Pl11(int x); char lom_gap_0[36]; };
struct __attribute__((aligned(8))) G6Pl12 : G6PlB { char b[0x238]; G6Pl12(int x); char lom_gap_0[8]; };
struct __attribute__((aligned(8))) G6Pl13 : G6PlB { char b[0x124]; G6Pl13(int x, int y); char lom_gap_0[28]; };
struct __attribute__((aligned(8))) G6Pq {
    char b[0x40];
    static void *operator new(__SIZE_TYPE__ n);
    G6Pq(lom_iptr x);
    G6Pq();
char lom_gap_0[64]; };
struct G6R {
    int l, t, r, b;
    G6R() { g_583650 += 0x10; b = 0; r = 0; t = 0; l = 0; }
    G6R(int l_, int t_, int r_, int b_) { g_583650 += 0x10; l = l_; t = t_; r = r_; b = b_; }
    G6R(const G6R &o) { g_583650 += 0x10; l = o.l; t = o.t; r = o.r; b = o.b; }
    ~G6R() { g_583650 -= 0x10; }
};
struct G6Pr : G6PlB {
    G6R rc;
    int a;
    G6Pr(int a, G6R r);
};
struct G6Pl16 : G6PlB {
    int a, b;
    G6Pl16(int x, int y) { g_58362c += 8; b = x; a = y; }
};
struct G6Rc {
    int l, t, r, b;
    G6Rc();
    ~G6Rc();
};
struct G6Pl2k : G6PlB {
    G6Pl4 *a; G6Pl4  *b;
    G6Rc r[4];
    int z;
    G6Pl2k(G6Pl4 *a_, G6Pl4 *b_, G6Rc *r0, G6Rc *r1, G6Rc *r2, G6Rc *r3)
    {
        g_583658 += 0x4c;
        a = a_;
        b = b_;
        r[0] = *r0;
        r[1] = *r1;
        r[2] = *r2;
        r[3] = *r3;
        z = 0;
    }
    ~G6Pl2k();
};
struct G6Mv { void f478c00(int a); };
extern int g_58676c, g_586774, g_5867b0, g_5867a8, g_5867a4, g_5867a0, g_5867b4;
struct G6Pl3 : G6PlB {
    lom_iptr a; lom_iptr b; lom_iptr c; int d; lom_iptr e;
    int f;
    void f4958e0();
    void f495900(int on);
    G6Pl3(lom_iptr a_, lom_iptr b_, int c_, lom_iptr e_) { g_583654 += 0x18; a = a_; b = b_; c = c_; e = e_; d = 0; f4958e0(); }
};
struct __attribute__((aligned(8))) G6Pl5 : G6PlB {
    char b[0x1c14];
    G6Pl5(lom_iptr a, int b, int c, int d);
    void f47edc0(unsigned a, int b, char *c);
    void f47ef90(int a, int b);
};
struct __attribute__((aligned(8))) G6Pl5b : G6PlB {
    char b[0x1c14];
    G6Pl5b(int a, int b, int c, int d);
};
struct __attribute__((aligned(8))) G6Pl7 : G6PlB {
    char b[0x38];
    G6Pl7(int a, int b, lom_iptr c, int d, lom_iptr e, int f, int g);
char lom_gap_0[8]; };
struct G6Pl6 : G6PlB {
    int l, t, r, b;
    G6Pl6(int l_, int t_, int r_, int b_) { g_583650 += 0x10; l = l_; t = t_; r = r_; b = b_; }
};
struct G6Imp {
    int kind;
    void *p;
    G6Imp();
    ~G6Imp();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *q) { if (q) eng_dbg_free(q, eng_dbg_file, 0x3f6, 0); }
    void f491680();
    int f491910(G5Rect *r, int x, int y);
    unsigned f493520();
    void f4935a0(int a);
    int f4935c0(G6Pl *pl, int x, int y, int a, int b);
};
struct G6Pay2 {
    unsigned f430560();
    int f4ec440();
    int f4ec450();
    int f4304e0();
    int f4304f0();
    int f46ba90();
    int f46bab0();
    int f4ea300();
    int f4ea320();
    int *f49cc10(int *buf, int x, int y);
    int f493960(int *r, int x, int y);
    int f493f50(int *r, int x, int y);
};
struct G6Sc {
    int x, y, w, h, id;
    int f493960(int *r, int px, int py);
    int f493a00(int *r, int px, int py);
    unsigned f493a70();
    int f493840(G6Pl *src, int px, int py, int a4, int a5);
};
struct G6Res { lom_iptr f4b9e00(int id); };
extern G6Res g_5cd34c;

struct G6ImpArr {
    int cnt;
    G6Imp *p;
    G6ImpArr *f491ad0();
    void f491b00();
    int f491b60(int n);
    G6Imp *f491c20(int i);
    int f491c40(int i);
    int f491c70();
    int f491cd0(int a, int b, int c);
    int f491df0(int a);
    lom_iptr f491ec0(int i);
    int f492e10(int a);
    int f492fd0(int a, char * b, int c);
    int f493110(int a, int b, int c, int d);
    int f493200(char * a, int b, int c, int d);
    int f493420(int a, int b, lom_iptr c, int d, int e, int f, int g);
    void f4932d0(int a, unsigned b, int c, char *d);
    void f493300(int a, int b, int c);
    int f493390(int l, int t, int r, int b);
    int f492ee0(int a, int b);
    int f492940(int a, int b, int c, int d, int e, int f);
    int f4926e0(int x, int y);
    int f4925f0(int a, G6R r);
    void *f492790(int i);
    void *f4927c0(int i);
    void *f4927f0(int i);
    void *f492820(int i);
    void *f492850(int i);
    void *f492880(int i);
    void *f4928b0(int i);
    void *f4928e0(int i);
    void *f492910(int i);
    void *f492db0(int i);
    void *f492de0(int i);
    void *f493330(int i);
    void *f493360(int i);
    int f4924a0(lom_iptr a);
    int f492550();
    int f4921c0(int a);
    int f492270(int a);
    int f492320(int a);
    int f4923e0(lom_iptr a, lom_iptr b);
    G6Pl4 *f492760(int i);
    int f492030(int a, int b, int c, int d, int e);
    int f491ef0(int a, int b, int c, int d, int e);
    int f492100(int a);
};
extern G6ImpArr g_5a7b50;
struct G6C3 {
    void f495c00(G6Pl *o, int a, int b);
    void f497770(G6Pl *o, int a, int b);
    void f4eba40(G6Pl *o, int a, int b);
    void f430730(G6Pl *o, int a, int b);
    void f46bad0(G6Pl *o, int a, int b);
    void f4e9db0(G6Pl *o, int a, int b);
};
struct G6Adv {
    int *f49cc80(int *buf);
    void f49d510(G6Pl *o, int x, int y, int a, int b);
    void f49d880();
};
extern "C" void *__cdecl memmove(void *, const void *, unsigned);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
struct G6Buf {
    char *p;
    int cap;
    void f497a40(const char *src, int n);
    void f497aa0(char *dst, int n);
};
extern G6Buf g_583640;
extern unsigned char g_583630;
struct __attribute__((aligned(8))) G6Font {
    int p0; char lom_gap_0[4]; int  p4; int  h;
    int f47ee90(const char *s, int x);
    void f47f230(G6Pl *o, char *s, void *r, int p, int n, int c);
};
struct G6Tx {
    int x, y;
    char *text;
    int len, n10;
    G6Font *font;
    int p18;
    unsigned char fl;
    char p1d[3];
    int cur;
    int a24, a28, a2c, a30, a34;
    G6Tx(int x_, int y_, char *t, int n, G6Font *f, int g, int fl_);
    int f4978f0();
    void f497770(G6Pl *o, int a, int b);
    int f497940();
    void f497a00();
    void f497a20();
    void f497ac0(int on);
    int f497d80(int v);
    int f497dc0();
    int f497dd0();
    int f497e00();
    int f498110();
};
int __stdcall f47f420(char *, int, int, int);
struct G6Ui {
    void f4d05e0(int, lom_svpay); void f4d09a0(int a, lom_svpay b, int c); };
extern G6Ui *g_5a7b78;

struct G6Nd {
    struct G6It *it;
    G6Nd *next;
    unsigned char c8;
    G6Nd();
    ~G6Nd();
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct G6Cr { int a0, a4; void f498410(); };
struct G6Bk {
    G6Nd *head;
    char a4, a5;
    int a8, ac;
    G6Bk();
    void f498440(char c, int a, int b);
};
#include "../../include/lom/types/g6iq.h"
struct G6Pm {
    unsigned char f4a8b50(int a, int b);
    int f4062c0(int a);
    int f406380(int a);
    int f4a51c0(int a, int b);
};
extern G6Pm g_5ae958;

struct G6Mq {
    char p0[0x50];
    char lom_gap_0[80]; G6Ev *arr;
    int cnt;
    char p58[0x6c - 0x58];
    char lom_gap_1[4]; int f6c; int  f70;
    char lom_gap_2[4]; char p74[0x90 - 0x74];
    char lom_gap_3[12]; int a90;
    char lom_gap_4[4]; char p94[0xa4 - 0x94];
    char lom_gap_5[16]; int aa4;
    void f4d4550();
    void f4d05e0(int a, lom_svpay b);
};
struct G6Lst {
    char p0[0x5e4];
    char lom_gap_0[332]; G6Bk bk[10];
    int f498500(G6It *item, int idx);
    void f498480(G6It *key, int *pb, int *pp, char *p5, char *p4);
    int f498630(G6It *key);
    void f4986b0();
    int f498720(int idx);
    int f498830(int idx);
    int f498880(int idx);
    int f4988d0(int idx);
    int f498770(int idx, int a, lom_svpay b, G6Mq *q);
    int f498aa0(int idx, int k);
    int f498900(int idx, int a, int b, int k, unsigned fl);
};
struct __attribute__((aligned(8))) G6Sl {
    G6Ev e[20];
    int n;
    G6Sl();
    ~G6Sl();
    int f498b10(G6Ev *out, int i);
    void f498b40(G6Ev *src, int cnt);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct G6Sa {
    G6Sl *p[20];
    int n;
    G6Sa();
    ~G6Sa();
    int f498bd0(G6Ev *src, int cnt);
    int f498c90(int i);
};
extern G6Sa g_5aebd0;
extern int g_5ae9c4, g_5ae9c8;
struct G6Gx { void f4052d0(int a, int b, int c, int d, unsigned e); };
extern G6Gx g_5aa12c;
void __cdecl f45a360(int *, int *, char);
struct G6Sh {
    char p0[0x278];
    char lom_gap_0[232]; G6Sa sa;
    int f498cb0(G6Ev *src, int cnt);
};

extern G6Pe g_5af194[16];
struct __attribute__((aligned(8))) G6Xx {
    char p0[0x48];
    char lom_gap_0[72]; int idx;
    void f498e70(int *a, int *b, char *c, char *d);
};
struct G6Hk {
    int k; char lom_gap_0[4]; int  a; lom_iptr b;
    G6Hk();
    ~G6Hk();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { eng_dbg_free(p, eng_dbg_file, 0x3fa, 0); }
};
extern "C" __declspec(dllimport) int __stdcall g_54d284(void *, int, int, int, int);
struct G6Tab {
    int n, cur;
    G6Hk *v;
    int fl;
    G6Tab();
    void f49a220();
    int f49a270(int cnt);
    int f49a340(G6Hk *k);
    void f49a3e0(int key);
    int f49a410(G6Hk *out, int key);
    int f49a470(int key);
};

struct G6Rs {
    char p0[8];
    char lom_gap_0[8]; G6Pa *pal;
    char pc[0x18 - 0xc];
    char lom_gap_1[4]; int sz;
    void f4f5800();
};
extern int g_583718;
extern int g_583730; extern lom_iptr g_583734;
struct G6Rt {
    int l, t, r, b;
    void set(int l_, int t_, int r_, int b_) { t = t_; b = b_; l = l_; r = r_; }
};
extern G6Rt g_584ab8;
extern G6Pl g_5836f8;
void __cdecl f4f5370(void *, lom_iptr, lom_iptr);
void __cdecl f4f5410(void *);

struct G6Sn {
    G6Rs *a0;
    int *a4;
    int a8;
    char lom_gap_0[4]; unsigned char ac;
    char pd[0x110 - 0xd];
    lom_iptr a110; int a114; int  a118;
    lom_iptr a11c;
    int a120;
    G6Sn(lom_iptr a, lom_iptr b);
    ~G6Sn();
    void f49ab00();
    void f49ab20();
    void f49ab90(int v);
    void f49b450(lom_iptr a, lom_iptr b);
    int f49b220();
};

struct G6Mp {
    G6Ob *o;
    int *map;
    int n;
    unsigned char *f49abe0(int idx, int sub, int sub2, int *flip);
    G6Sb *f49acf0(int idx, int sub, int *flip);
    G6Rr *f49adb0(int idx);
    int f49b110(int idx);
    int f49b150(int dst, int src);
    int f49d920(int idx);
};

extern unsigned char g_5836cc;
extern int g_5aec3c;
extern "C" int strcmp(const char *, const char *);
struct G6Gs {
    char p0[0x684];
    char lom_gap_0[228]; G6Dds *s[1];
    char p688[0x6d0 - 0x688];
    char lom_gap_1[16]; unsigned short *cache;
    int cap; int  used;
    unsigned short *f49b2a0(unsigned char *rgb, void *u);
    int f49b180(int idx, int a, int b, int c);
    int f4750b0(int idx, int a, int b, int c);
};
extern int g_58371c;
extern unsigned g_5853ec, g_5853f0, g_5853f4, g_5853f8, g_5853fc, g_585400;
struct G6Dsc {
    int sz, fl, h, w, pitch;
    char p14[0x48 - 0x14];
    int pfsz, pffl, pffc, pfbits;
    char p58[0x68 - 0x58];
    int caps;
};
struct G6Dd {
    G6D(0) G6D(1) G6D(2) G6D(3) G6D(4) G6D(5)
    virtual int __stdcall CreateSurface(G6Dsc *d, G6Dds **s, void *u);
};
extern G6Dd *g_585168;
extern G6Dsc g_583660;
extern int g_583720, g_58372c;
extern G6Dds *g_585178;
extern int g_583724, g_583728;

struct G6Sk {
    int a0;
    G6Dds *surf;
    lom_iptr a8;
    G6Ho *src;
    G6Sk();
    ~G6Sk();
};

void __cdecl f4f46f0(G6Hd *h, G6Fr *f, void *dst, int a, int b);
struct G6Sw {
    ~G6Sw(); virtual void scalar_dtor_slot(unsigned);
    int a4; char lom_gap_0[4]; int  a8; char lom_gap_1[4]; int  ac; char lom_gap_2[4]; int  a10;
    char lom_gap_3[4]; int a14; char lom_gap_4[4]; int  a18;
    G6Fr *a1c;
    lom_iptr a20; lom_iptr a24; int a28;
    char lom_gap_5[4]; unsigned char a2c;
    char p2d[3];
    G6Sk sk;
    G6Sw();
    G6Sw(G6Ho *h);
    void f49c830();
    int f49c9d0(G6Ho *h);
    void f49ca00();
    void f49cac0();
    int f49da80(int v);
    void f49cc80(int *o);
    void f49cc10(int *o, int dx, int dy);
    int f49cb20(int *ox, int *oy, int key, int idx);
    int f49d980();
    int f49dcf0(int a, int b);
    int f49d8f0();
    G6Dds *f49d360();
    int f49d510(G6Pl *dst, int a, int b, int c, int d);
    int f49d9a0();
    int f49dc60(int x, int y);
    int f49dcc0(int v);
};

extern "C" char *strncpy(char *, const char *, unsigned);
#define G2C(T, o) (*(T *)((char *)this + (o)))
#include "../../include/lom/types/g8_records.h"
struct G8Gs : GameState {
    void f461020(int *p);
    void f4b79e0(int id, int v);
    int f4b7b50(int a, int b);
    void f4c03b0(int i, char *s);
    void f4b2310();
    int f4b9470();
};
struct G8N {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual int v20(int a, int b);
    virtual void v21();
    virtual void v22();
    virtual int v23(int);
 
    void f4b7380(int p);
    void f4b7870();
    int *f4b7890(int i);
    int f4b78c0();
    char f4b7930();
    void f51bc30();
    void f4b69e0();
    int f4b7dd0();
    int f4b7940(int p);
    void f5047d0(const char *msg);
    void f4b7b90(int i);
    char *f4b7bc0(int i);
    int f4b7c20(const char *s);
    int f4b7c80(const char *s);
    void f4b7d40();
    char *f4b7df0(int i);
    char *f4b8060(int i);
    int f4b80a0(const char *s, int f);
    int f4b80f0(int v);
    void f4b8b80();
    void f4b8b90();
    int f4b9550(int v);
 
};
struct G8Pool {
    int head;
    void f4b98f0();
    void f4b9a00(int id);
    void f4b9b30();
    void f4b9b20();
    void f52b240();
};
int __stdcall f53385e(void *p, const char *file, int line, int z);

struct G8Qa {
    void f4c4e60();
};
struct G8Cn {
    int f4b8020(int a, int b);
    void f4b7a20();
    int f4b8e80(int *p);
    int f4b8f40(int i, G8Q4 q);
    int f4b8fa0(int i, int *o);
    int f4b9420(int a, int b);
    int f4b9210(int *p);
    int f4b6be0(int a, int b);
    void f4b7f90();
    int f4b6030(int i);
    int f4b7bf0();
    unsigned f4b9870();
};

int __cdecl f4a2380(const char *name, char *buf);
void *__stdcall eng_dbg_alloc(int, const char *, int, int);
extern int g_5cc9d4;
struct G8Q5 {
    char *f52d240();
};
struct G8Q6 {
    void f4fbc50(lom_iptr a);
    void f4fbe20();
};

struct G8Q7 {
    void f462d70(int a);
    void f462e50(int a);
    void f462de0(int a);
};
struct G8Q8 {
    void f51b820();
    void f51b890(int a);
    void f51bab0(int a);
    void f51f440(void * a);
};
struct G8Rk {
    int f48a400();
};

struct G8Vm {
    char p0[0x50];
    char lom_gap_0[80]; int *st;
    int cnt;
    int f58;
    char p5c[0x6c - 0x5c];
    char lom_gap_1[4]; int f6c; int  f70;
    void f404ab0(int c);
    void f4d05e0(int a, lom_svpay b);
    void f4d09a0(int a, lom_svpay b, int c);
    void f4d4550();
};
struct G8Q9 {
    void f51bc00();
};
struct __attribute__((aligned(8))) G8Pl {
    char p[0x1d84];
    void f42d750(int a, int b, int c);
    void f42d620(int a);
    int f4b7dd0();
char lom_gap_0[828]; };
struct G8It {
    void f51bc30();
};
struct G8Ob {
    void f49ab90(int a);
    int f49b450(unsigned char *p, int *q);
    void f49ab20();
};
struct G8Im {
    G8Ob *f492850(int i);
    int f4923e0(lom_iptr a, void *b);
};
struct G8Ra {
    void f4f6670(void *p);
};
struct __attribute__((aligned(8))) G8Ls {
    char p[12];
    void f49dd20(const char *s);
};
int __cdecl f53a090(char *buf, const char *fmt, ...);

struct G8Mgr {
    void f4bf760(int a);
    void f4bf640(int a);
    void f4bf4c0(int a, void * b);
};
struct G8Sy {
    int f50b880(int a, int *b);
};
struct G8Sg {
    int f525fc0();
    char *f521e00();
};
struct G8Rd {
    void f5047d0(const char *msg);
};
struct G8Rc {
    int w0;
    char pad[0x3fc];
    int f52d160();
    void f52bc40();
};
struct G8Ent {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual int v15();
    virtual int v16(int *o);
    int f4c1cf0();
    int f50f7e0(int r);
    int f4c2330();
    int f506340();
    void f506fb0(int a);
    int f4c1c50();
    void f4c1bc0(char *p);
    void f4c2370();
    void f4c23b0(char *p);
    void f4c2520();
    void f4176d0(int a);
    void f420630();
    void f4c1c20(char *p);
    int f4c1c90(unsigned m);
    int f4c1cc0();
    int f4c1d30();
    int f4c37c0();
    int f4c2a10(int x);
    void f4c1d70();
    void f415b10(char *o, int flag);
    void f4c2450();
    int f416a30();
    void f410af0(int a);
    int f4164e0(int a, int b);
    int f506100();
};
#include "../../include/lom/types/g8_records_2.h"
struct G8Un {
    unsigned f525f10();
    int f522350(int a, int b, int *o);
};
struct G8Tab {
    G8Ent *f4fbed0(G8Ent *prev);
    G8Ent *f4fbf80(int a, G8Ent *prev);
    G8Ent *f4fbe60(G8Ent *prev, int k);
};
struct G8Gst {
    void f4869d0(int v);
    int f4bec20(int *p);
    int f4c0400(int *p);
    int f4c1a30(int *p);
    void f4c1e80(int a, int b);
    void f4c2550(int a, int b);
    void f416400(int a);
    void f47c570(void *s, int z);
    G8Ent *f482ac0(int id, int z);
    int *f485080(int id, int mask);
};
struct G8Bt {
    void f50a1f0();
};

void __stdcall f4bebc0(int a, int b, int c, int d);
extern "C" int f539660(const void *, int, int, void *);
extern "C" int f5397f0(void *, int, int, void *);
struct G8Tb {
    char *f4efe80(int i);
};
struct G8Bs {
    int *data;
    int cnt;
    int f4bee50(int n);
    int f4beef0(int i);
    int f4bef40(int i);
    int f4befb0(int i);
    void f4bf000(G8Vm *v, unsigned a, int *b);
    int f4bf0a0(void *fp);
    int f4bf100(void *fp);
};

struct G8Sl {
    int v[19];
    void f4b1cc0(int a, int b, int c);
    void f4b1d00(int a, char b, int c);
};
struct G8Rv {
    void f526ea0();
    unsigned f525f20();
    int f415470();
    int f525fc0();
};
void __stdcall f4c03b0(int a, const char *s);
int __stdcall f4c1320(int a, int b, int c, char d);
int __stdcall f4c19b0(int a, int b);
int __stdcall f4c1b40(int a, int b);
#pragma pack(push, 1)
#include "../../include/lom/types/g8pn.h"
#pragma pack(pop)
struct G8Tn {
    void f4bbb70(int *a, int *b);
    int f4c08c0(lom_iptr u, int idx);
    void f4c1060(int *d);
    void f4c10e0();
    void f4c0780(G8Vm *v, unsigned a, int *b);

    int f4c0020(int *o);
    int f4c0110(int k);
    int f4bfd00(int a);
    int f4bfd10(int a);
    int f4bfd20(int a);
    int f4bfd30(int a);
    int f4bfdf0();

    void f4bee00();
    int f4bdf60(int k);
    
    int f4be0c0(int k);
    int f4be140(int k);
    void f4bde30();
    int f4bded0();
    int f4bdf10();
    int f4bd210(void * a);
    int f4bd5b0(int i);
    void f4bdad0(int *p);
    int *f4bdca0(int i, int kind);
    int f4bddd0(int i, int kind, int *o);
    int f4bde00(int i, int kind, int v);
    void f4bcb00();
    void f4bcb20();
    void f4bcb40(void * a);
    int f4bcb60(int i);
    int f4bcb90(int i);
    void f4bc910();
    int f4bc950(int a, int b);
    void f4bc970(G8Vm *vm, int a, lom_svpay b);
    void f4bbe50();
    int f4bb7b0(int a, lom_iptr b, int c, int d);
    void f4bca80();
    void f42d4f0();
    void f4bbf20(int a);
    void f4bbf80(int a, int b, int c);
    int f4bb660();
    void f4bb770();
    unsigned char *f523350(int s);
    int f4bb5a0();
    void f4bb460();
    void f506e30();
    void f4bb0c0(int a);
    void f4bb0e0(int a);
    void f4bb140(void * a);
    void f4bb160(int a);
    int f4bb560();
};


struct G8Pa {
    int cap;
    char lom_gap_0[4]; int cnt;
    char **data;
    G8Pa *f4c3990();
    void f4c39b0();
    void f4c39a0();
    int *f4c3b00(int i);
    int f4c3b20(lom_iptr a);
    int f4c3b60(int i);
};
struct G8Qb {
    int a;
    char b;
    G8Qb *f4c3ba0();
    G8Qb *f4c3bb0(int x, char y);
    void f4c3bd0(char y);
    char f4c3be0();
};
struct G8Ar {
    int cap;
    int cnt;
    int *data;
    void f4c3c90();
    void f4c3c80();
    void f4c3db0(int *s);
    int f4c3ce0(int n);
    int f4c3ea0(int v);
    int *f4c3ed0(int i);
    int f4c3ef0(int i, char c);
    int f4c3f20(int i);
    int f4c3fa0(void *fp);
    int f4c4010(void *fp);
    void f4c4060(int a0, lom_svpay a1, G8Vm *vm);
};
struct G8Bm {
    int a0; int  a4; int  a8; char lom_gap_0[4]; int  ac;
    char *a10;
    char *a14;
    G8Bm *f4c4af0();
    int f4c4b10(int w, int h);
    void f4c4bb0();
    void f4c4b00();
};
struct G8Th {
    void f4bb0a0();
    void f4bb0b0();
};

