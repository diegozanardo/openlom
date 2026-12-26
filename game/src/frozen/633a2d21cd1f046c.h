#pragma once
 

#include "../../include/lom/types/g1_records_2.h"
struct G1DDef {
    int dummy;
    int f42dcf0();
    int f42dd70();
    int f42ddf0();
    int f42de70();
};
G1DDef *__cdecl h427b80(int);

struct G1DCls4;
struct G1DSelf {
    char p[0x1c];
    char lom_gap_0[20]; G1DNode *head;
    int f20;
    char lom_gap_1[4]; unsigned f24;
    char lom_gap_2[4]; char q[0x48 - 0x28];
    char lom_gap_3[8]; int f48;
    G1DNode *f428080(int type);
    int f428110(int key);
    int f428210(int *p);
    G1DNode *f428840(int key);
    G1DOwner *f521e00();
    struct G1DCls4 *f529180();
    int f4282a0(int a, int b, int key, int mode);
    G1DNode *f428bf0(int key);
    void f428770(int key);
    void f428170(G1DNode *n);
};

extern int g_555d70, g_555d74, g_555d6c, g_5788c4;
struct __attribute__((aligned(8))) G1DVm {
    char p[0x6c];
    char lom_gap_0[88]; int f6c; int  f70;
    void f4d05e0(unsigned a, int *b);
};



#pragma pack(push, 1)
#include "../../include/lom/types/g1dpkt.h"
#pragma pack(pop)
struct G1DPktInit {
    void f48cc70(int kind);
};
struct G1DPktSink {
    void f489b70(void *pkt);
};

struct G1DRec400 {
    int first;
    char p[0x3fc];
    int f52d160();
};
extern G1DRec400 g_rec_5a7d90[];
struct G1DArmyQ : Entity {
    int f420560();
};
extern int g_5a7be4, g_5a7be8;
struct G1DUi {
    void f4d09a0(int a, lom_svpay b, int c);
};
extern G1DUi *g_5a7b78;
struct G1DFA {
    char p[0x4c];
    char lom_gap_0[76]; int cnt;
    char lom_gap_1[4]; char q[0x74];
    char lom_gap_2[108]; G1DSelf s[1];
    G1DNode *f429560(int key, int *out);
};
struct G1DTab {
    char p0[8];
    char lom_gap_0[8]; G1DFA **slots;
    char p1[0xc];
    char lom_gap_1[12]; int top;
    char lom_gap_2[4]; char p2[8];
    char lom_gap_3[8]; int first;
    G1DNode *f4298c0(int key, int *out, int *aux);
    G1DNode *f4298a0(int key, int *out, int *aux);
};
struct __attribute__((aligned(8))) G1DCls4 {
    G1DCls4 *f4efe80(int);
    int w0; char lom_gap_0[4]; int  w4; char lom_gap_1[4]; int  w8; char lom_gap_2[4]; int  wc; char lom_gap_3[4]; int  w10; char lom_gap_4[4]; int  w14; char lom_gap_5[4]; int  w18;
};
struct __attribute__((aligned(8))) G1DCmb {
    char p0[0x654];
    char lom_gap_0[936]; int f654;
    char p[0x4d40 - 0x658];
    char lom_gap_1[10576]; char n4d40[1];
    Entity *f485080(int id, int mask);
};

struct __attribute__((aligned(8))) G1DAS {
    char p[0x170];
    char lom_gap_0[120]; int f170;
    char lom_gap_1[4]; char q[8];
    char lom_gap_2[8]; int f17c; char lom_gap_3[4]; int  f180; char lom_gap_4[4]; int  f184;
    char lom_gap_5[4]; char r[8];
    char lom_gap_6[8]; int f190; char lom_gap_7[4]; int  f194; char lom_gap_8[4]; int  f198;
    char lom_gap_9[4]; char s[8];
    char lom_gap_10[8]; int f1a4; char lom_gap_11[4]; int  f1a8;
    void f503040(int);
    void f4f07c0(int *);
    void f4f6670(void *);
};

struct G1DImpObj;
struct G1DImp {
    int w0; char lom_gap_0[4]; int  w4; char lom_gap_1[4]; int  w8; char lom_gap_2[4]; int  wc;
    G1DImpObj *o10; G1DImpObj  *o14; G1DImpObj  *o18; G1DImpObj  *o1c;
    unsigned w20;
    int f42d620(unsigned);
    void f42d570(G1DImpObj **, int);
    void f42d750(int, int, int);
    void f42d720();
    void f42d4f0();
    void f42d6b0(int);
};
struct G1DSp;
struct G1DReg {
    int cap, cnt;
    G1DSp *arr;
    G1DDef *f42e130(int);
    int f42e160(G1DSp *);
    int f42e080(int);
    void f42e1b0();
    void f4b0e00() __asm__("__ZN5G7Fr87f4b0e00Ev");
};
extern G1DReg g_5cd334;
struct __attribute__((aligned(8))) G1DN9 {
    char p[0x136c];
    char lom_gap_0[448]; int f136c;
    char q[0x28];
    char lom_gap_1[8]; int f1398; char lom_gap_2[4]; int  f139c; int  f13a0;
    char r[4];
    int f13a8; int  f13ac;
    void f478c00(int);
    void f478920();
};
#define G1D_N920 ((G1DN9 *)((char *)&g_584ae8 + 0x920))
struct G1DImpObj {
    static void *operator new(__SIZE_TYPE__);
    G1DImpObj();
    ~G1DImpObj(); virtual void scalar_dtor_slot(unsigned);
    void f49c9d0(lom_iptr);
    void f49da80(unsigned);
    void f49ab90(int);
    int f49b450(void *, int *);
    void f49ab20();
    char pad[0x3c];
char lom_gap_0[60]; };
struct G1DSys {
    G1DImpObj *f492850(int);
    int f4923e0(lom_iptr, void *);
};
extern G1DSys g_5a7b50;
struct G1DSp {
    unsigned w0; lom_iptr w1; unsigned w2; lom_iptr w3; unsigned w4; lom_iptr w5; unsigned w6; lom_iptr w7; unsigned w8, w9; unsigned w10, w11, w12, w13, w14, w15, w16, w17;
    G1DSp();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { if (p) eng_dbg_free(p, eng_dbg_file, 0x3f6, 0); }
    int f42dcf0();
    int f42dd70();
    int f42ddf0();
    int f42de70();
    void f42dff0();
    int f42dee0(int *, int *, unsigned, int *, int);
    void f42e040(int *, unsigned *);
};
struct __attribute__((aligned(8))) G1DArgs {
    char b[12];
    G1DArgs(int *);
};
extern int g_555e48[];
void *__stdcall f4b0b80(unsigned, int *, int);
struct G1DAH : ArmyC {
    void f4117f0(unsigned fl);
};
#include "../../include/lom/types/g1darmypair.h"
