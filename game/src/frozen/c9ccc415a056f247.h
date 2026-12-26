#pragma once
 

#include "../../include/lom/types/g1_records_2.h"
struct G1DDef {
    int dummy;
    int f42dcf0() __asm__("__ZN5G1DSp7f42dcf0Ev");
    int f42dd70() __asm__("__ZN5G1DSp7f42dd70Ev");
    int f42ddf0() __asm__("__ZN5G1DSp7f42ddf0Ev");
    int f42de70() __asm__("__ZN5G1DSp7f42de70Ev");
};
G1DDef *__cdecl h427b80(int) __asm__("__Z19art_type_def_427b80i");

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
    G1DOwner *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
    struct G1DCls4 *f529180() __asm__("__ZN5G12Sl7f529180Ev");
    int f4282a0(int a, int b, int key, int mode);
    G1DNode *f428bf0(int key) __asm__("__ZN6G1DS1122art_find_by_key_428bf0Ei");
    void f428770(int key) __asm__("__ZN1S1fEi$43292ff0");
    void f428170(G1DNode *n);
};

extern int g_555d70, g_555d74, g_555d6c, g_5788c4;
struct __attribute__((aligned(8))) G1DVm {
    char p[0x6c];
    char lom_gap_0[88]; int f6c; int  f70;
    void f4d05e0(unsigned a, int *b) __asm__("__ZN10GameScript13exec_value_svE11ScriptValue");
};



#pragma pack(push, 1)
#include "../../include/lom/types/g1dpkt.h"
#pragma pack(pop)
struct G1DPktInit {
    void f48cc70(int kind) __asm__("__ZN6G5PktD20pkt_init_kind_48cc70Ec");
};
struct G1DPktSink {
    void f489b70(void *pkt) __asm__("__ZN10D3Ph489b7019net_dispatch_489b70EP10D3Pk489b70");
};

struct G1DRec400 {
    int first;
    char p[0x3fc];
    int f52d160() __asm__("__ZN5G12Z57f52d160Ev");
};
extern G1DRec400 g_rec_5a7d90[];
struct G1DArmyQ : Entity {
    int f420560() __asm__("__ZN4Self14army_tu_420560Ev");
};
extern int g_5a7be4, g_5a7be8;
struct G1DUi {
    void f4d09a0(int a, lom_svpay b, int c) __asm__("__ZN10GameScript12exec_checkedEj9lom_svpayi");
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
    G1DCls4 *f4efe80(int) __asm__("__ZN1T12cls4_get_recEi");
    int w0; char lom_gap_0[4]; int  w4; char lom_gap_1[4]; int  w8; char lom_gap_2[4]; int  wc; char lom_gap_3[4]; int  w10; char lom_gap_4[4]; int  w14; char lom_gap_5[4]; int  w18;
};
struct __attribute__((aligned(8))) G1DCmb {
    char p0[0x654];
    char lom_gap_0[936]; int f654;
    char p[0x4d40 - 0x658];
    char lom_gap_1[10576]; char n4d40[1];
    Entity *f485080(int id, int mask) __asm__("__ZN9GameState11lookup_armyEii");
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
    void f503040(int) __asm__("__ZN4D1Us8ui_stateEi");
    void f4f07c0(int *) __asm__("__ZN7T4f07c014cls4_tu_4f07c0EP7R4f07c0");
    void f4f6670(void *) __asm__("__ZN5Owner18state_reset_4f6670El");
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
    void f4b0e00();
};
extern G1DReg g_5cd334;
struct __attribute__((aligned(8))) G1DN9 {
    char p[0x136c];
    char lom_gap_0[448]; int f136c;
    char q[0x28];
    char lom_gap_1[8]; int f1398; char lom_gap_2[4]; int  f139c; int  f13a0;
    char r[4];
    int f13a8; int  f13ac;
    void f478c00(int) __asm__("__ZN5E1Snd15snd_play_478c00Ei");
    void f478920() __asm__("__ZN9G4CSndObj7f478920Ev");
};
#define G1D_N920 ((G1DN9 *)((char *)&g_584ae8 + 0x920))
struct G1DImpObj {
    static void *operator new(__SIZE_TYPE__) __asm__("__Z16imp_alloc_49f120v");
    G1DImpObj() __asm__("__ZN4G6SwC1Ev");
    ~G1DImpObj(); virtual void scalar_dtor_slot(unsigned);
    void f49c9d0(lom_iptr) __asm__("__ZN4G6Sw7f49c9d0EP4G6Ho");
    void f49da80(unsigned) __asm__("__ZN4G6Sw7f49da80Ei");
    void f49ab90(int) __asm__("__ZN4G6Sn7f49ab90Ei");
    int f49b450(void *, int *) __asm__("__ZN4E2Sn7sn_loadEPhPi");
    void f49ab20() __asm__("__ZN4G6Sn7f49ab20Ev");
    char pad[0x3c];
char lom_gap_0[60]; };
struct G1DSys {
    G1DImpObj *f492850(int) __asm__("__ZN8G6ImpArr7f492850Ei");
    int f4923e0(lom_iptr, void *) __asm__("__ZN8G6ImpArr7f4923e0Ell");
};
extern G1DSys g_5a7b50;
struct G1DSp {
    unsigned w0; lom_iptr w1; unsigned w2; lom_iptr w3; unsigned w4; lom_iptr w5; unsigned w6; lom_iptr w7; unsigned w8, w9; unsigned w10, w11, w12, w13, w14, w15, w16, w17;
    G1DSp();
    static void *operator new[](__SIZE_TYPE__ n) { LOM_VIEW_c9ccc415a056f247_184 return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) {  LOM_VIEW_c9ccc415a056f247_185 eng_dbg_free(p, eng_dbg_file, 0x3fa, 0); }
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
    G1DArgs(int *) __asm__("__ZN4G6LsC1EPPc");
};
extern int g_555e48[];
void *__stdcall f4b0b80(unsigned, int *, int) __asm__("__Z9g7_4b0b80jPii");
struct G1DAH : ArmyC {
    void f4117f0(unsigned fl) __asm__("__ZN5ArmyH14army_tu_4117f0Ej");
};
#include "../../include/lom/types/g1darmypair.h"
