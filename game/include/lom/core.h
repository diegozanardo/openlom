#pragma once
#include "fwd.h"
#include "lp64.h"

struct A4ad0e0 {
    unsigned char base_Entity[76];
    unsigned char pad04c[152];
    int fe4;
    int f4ad0e0(int);
};

struct B4a2c40 {
    int f4a2c40(int);
};

struct B4a2d20 {
    int f4a2d20(int);
};

struct Buf2 {
    char *data;
    int p04;
    unsigned size;
    int p0c;
    unsigned pos;
    char * gets(char *, int);  
};

struct BufX {
    int *p;
    int n;
    int one;
    void f49dd20(char *);
};

struct C9X {
    unsigned char base_Entity[76];
    unsigned char pad04c[156];
    int fe8;
    int f4ad1a0(int);
};

struct Cls2 {
    virtual void vfn0();
    virtual int vfn1();
    virtual void vfn2();
    virtual void vfn3();
    virtual void vfn4();
    virtual void vfn5();
    virtual void vfn6();
    virtual void vfn7();
    virtual void vfn8();
    virtual void vfn9();
    virtual void vfn10();
    virtual void vfn11();
    virtual void vfn12();
    virtual void vfn13();
    virtual int vslot14();  
};

struct Cls3 {
    virtual int get_link();  
};

struct Cls5 {
    ~Cls5(); virtual void scalar_dtor_slot(unsigned);
    int vslot10(void *);  
    int read(void *);
};

struct Cls7 {
    LOMX_D_Cls7
    ~Cls7(); virtual void scalar_dtor_slot(unsigned);  
    virtual int vslot1(int, int);  
    virtual int vslot2(int, int);  
    virtual int vslot3(int *);  
    virtual void vslot4();
    virtual int vslot5(int, int, int);  
    virtual void vslot6();
    virtual void vslot7();
    virtual int vslot8(void *);  
    virtual int vslot9(void *);  
    virtual int vslot10(void *);  
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13(int);  
    virtual void vslot14();
    virtual void vslot15();
    virtual void vslot16();
    virtual void vslot17(Blit *);  
    virtual int vslot18(int *);  
    virtual void vslot19();
    int class_id;
    char lom_gap_0[4]; unsigned char pad008[4];
    char lom_gap_1[4]; int f0c;
    char lom_gap_2[4]; int f10;
    char lom_gap_3[4]; int f14;
    char lom_gap_4[4]; int f18;
    char lom_gap_5[4]; int loc1c;
    char lom_gap_6[4]; unsigned char pad020[12];
    char lom_gap_7[12]; void *spr;
    unsigned flags;
    char lom_gap_8[4]; unsigned char pad034[8];
    char lom_gap_9[8]; Cls7 *f3c;
    unsigned char pad040[4];
    char lom_gap_10[4]; int f44;
    char lom_gap_11[4]; int f48;
    char lom_gap_12[4]; int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    int f64[2];
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;
    int f80;
    int f84;
    char lom_gap_13[4]; unsigned char a88[12];
    char lom_gap_14[12]; unsigned char pad094[32];
    char lom_gap_15[32]; void *b8;
    void *b8_b8;
    int fbc;
    void *c0;
    void init();  
    void cleanup();
};

struct Cls72 {
    int ret1();  
};

struct Cls9 {
    LOMX_D_Cls9
    ~Cls9(); virtual void scalar_dtor_slot(unsigned);  
    virtual void vslot1();
    virtual void vslot2();
    virtual int vslot3(int *);  
    virtual void vslot4();
    virtual int vslot5(int, int, int);  
    virtual void vslot6();
    virtual void vslot7();
    virtual int vslot8(void *);  
    virtual int vslot9(int);  
    virtual int vslot10(int);  
    virtual void vslot11();  
    virtual void vslot12();
    virtual void vslot13(int);  
    virtual void vslot14();
    virtual void vslot15();
    virtual void vslot16();
    virtual void vslot17();
    virtual void vslot18();
    virtual void vslot19();
    int class_id;
    char lom_gap_0[4]; unsigned char pad008[12];
    char lom_gap_1[12]; int f14;
    char lom_gap_2[4]; int f18;
    char lom_gap_3[4]; int loc1c;
    char lom_gap_4[4]; unsigned char pad020[4];
    char lom_gap_5[4]; int f24;
    char lom_gap_6[4]; unsigned char pad028[4];
    void *spr;
    unsigned char f30;
    unsigned char pad031[19];
    char lom_gap_7[20]; unsigned char f44[92];
    int fa0;
    unsigned char pad0a4[56];
    int fdc;
    int fe0;
    void *oe4;
    void *oe8;
    unsigned char pad0ec[92];
    void init();  
    void init2();
};

struct CoreObj {
    unsigned char base_Entity[76];
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    unsigned char pad060[8];
    float radius;
    float f6c;
    unsigned f70;
    unsigned char pad074[8];
    int f7c;
    int f80;
    int f84;
    int f88;
    int f8c;
    int f90;
    unsigned char pad094[12];
    int fa0;
    int fa4;
    int fa8;
    int fac;
    float dx;
    float dy;
    float fb8;
    int fbc;
    int fc0;
    float fc4;
    float angle;
    unsigned char pad0cc[12];
    int fd8;
    unsigned char pad0dc[8];
    S12Sub2 *fe4;
    S12Sub2 *fe8;
    unsigned char pad0ec[4];
    float ff0;
    float ff4;
    unsigned char pad0f8[36];
    float f11c;
    float f120;
    unsigned char pad124[32];
    int f144;
    void f4adc70();
    void f4aec10();
    int f4ad430(int);
};

struct CoreObj_2 {
    int f4d5f20(unsigned, int, int *);
};

struct CoreObj_3 {
    char *data;
    int size;
    int f4279d0(int, void *);
};

struct CoreObj_4 {
    char *data;
    int size;
    int f427a40(int *, void *);
    int a(int);
};

struct CoreObj_5 {
    int on;
    int f49d890(int, int);
    char * a(int);
    unsigned short * b(int, int, int *);
    unsigned short * f49abe0(unsigned int, int, int, unsigned int *);
};

struct CoreObj_6 {
    unsigned char pad000[8];
    void **slots;
    char q[12];
    int max_used;
    char r[8];
    int first;
    void f4fbff0(int);
};

struct CoreObj_7 {
    unsigned char pad000[40];
    int f28;
    unsigned char pad02c[72];
    int f74;
    int f78;
    void f4f1650(LOM_VPI, int);
    void f401160(void *);
};

struct CoreObj_8 {
    unsigned char base_Entity[76];
    unsigned char pad04c[56];
    int f84;
    unsigned int f4f0fa0(int);
    int f4f0e70();
};

struct Core_5838a8 {
    void fn_4acf00();
    void fn_4acf60();
};

struct Core_584790 {
    void m(int, int, void *);
};

struct Cur {
    LOMX_D_Cur
    int kind;
    unsigned char val[4];
    int mode;
    int wc;
    int v4;
    Cur *next;
    int w18;
    int w1c;
    int w20;
    int w24;
    int w28;
    char b2c;
    unsigned char pad02d[3];
    int w30;
    int w34;
    int n38;
    signed char b3c[4];
    signed char b40[4];
    int b;
    int w48;
    int w4c;
    int w50;
    int w54;
    Cur * f50b770();
    void f51bc30();
    Cur * f45a0c0();
    void f4a2d80(int);
    Cur * f4a3080();
    void f4a30b0(int, int, int, int);
    void f4a3360(int, int, int, int);
    void f4a35c0();
};

struct D1Ar {
    unsigned char pad000[152344];
    char lom_gap_0[1440]; int f25318;
    char lom_gap_1[4]; unsigned char pad2531c[636];
    char lom_gap_2[300]; int f25598;
    int f2559c;
    lom_iptr f255a0;
    int d1_5003d0(int);  
};

struct D1Cd2 {
    unsigned char pad000[8];
    int m8;
    char name[260];
    char *dir;
    int m114;
    int m118;
    int m11c;
    int m120;
    int m124;
    void *m128;
    int m12c;
    int f130;
    unsigned char pad134[308];
    int m268;
    int m26c;
    unsigned char pad270[1040];
    int a680;
    unsigned char pad684[4];
    int a688;
    int m68c;
    unsigned char pad690[28];
    int f6ac;
    int m6b0;
    int m6b4;
    unsigned char pad6b8[24];
    int m6d0;
    int m6d4;
    unsigned char pad6d8[9488];
    unsigned char m2be8[4];
    unsigned char pad2bec[131868];
    unsigned char bA[36];
    unsigned char bB[36];
    unsigned char bC[36];
    unsigned char bD[36];
    unsigned char pad22f98[36];
    unsigned char bE[36];
    unsigned char pad22fe0[176];
    GameScript *m23090;
    unsigned char pad23094[528];
    int m232a4;
    unsigned char sl[8192];
    unsigned char pad252a8[164316];
    void f49aae0();
    void f4feac0(unsigned);
    int f4feb10(const char *, LOM_VPI);
    void f4fec80();
    int __fastcall f4fed50();
    void f4fee00(char *);
    int f4751e0();
    int f49aa80();
    int f4fec10();
    int f4ff050(int, LOM_VPI, LOM_VPI, LOM_VPI);
    void f504f60();
};

struct D1Ce {
    LOMX_D_D1Ce
    virtual void va();
    int i4;
    char lom_gap_0[4]; int i8;
    char lom_gap_1[4]; int ic;
    char lom_gap_2[4]; unsigned char m[32];
    void f4f5750();
char lom_gap_3[8]; };

struct G4CT3 {
    int a;
    char lom_gap_0[4]; int b;
    lom_iptr c;
    G4CT3 * f478900();
    G4CT3 * f477f20();
    void f477f40();
    void f477f50();
};

struct D1T3 : G4CT3 {
    int f477fa0(int);
};

struct D1Vd {
    void f4f5770();
    void * f4f5560(unsigned int);
};

struct __attribute__((aligned(8))) D2Lc {
    int f0;
    char lom_gap_0[4]; int f4;
    int f8;
    void f49dd50(void *, int);
};

struct D2Q {
    unsigned char base_G12Z7[748];
    int f52d400(int);
};

struct __attribute__((aligned(8))) D2Rc {
    int w[256];
    D2Rc * f522a60();
char lom_gap_0[104]; };

struct D2Sl {
    int w[32];
    int f51c9b0(int);
    int f51ca60(void *, int);
    int f51c9e0(int, int);
    void f51cab0(Region2 *, unsigned int, int *, int *, int *);
};

struct D2Sm {
    unsigned char pad000[4];
    int w;
    int ht;
    int frames;
    unsigned char pad010[868];
    int cur;
    void f51cab0(Region2 *, unsigned, int *, int *, int *);
    void f51ca10(int, unsigned int, int *, int *, int *);
};

struct G12Z6 {
    int f00;
    int p04[5];
    int f18[1];
    void f52e9e0();
    void f52ea30();
    void f52ea80();
    void f52eaf0();
    void f52eb40();
    EntR * f52be20();
    int f52e1e0();
    void f52e320(S12Tsp *);
    void f52e390(S12Tsp *);
    void f52e400(S12Tsp *);
    void f52e480(S12Tsp *);
    void f52e500(S12Tsp *);
    int f52e580();
    void f52e610(S12Tsp *);
    void f52eb90(int);
    void f52ec00(int);
    void f52ec70(unsigned int);
    void f52ece0(int);
    void f52ed30(int);
};

struct D2Z7 : G12Z6 {
    void f52e6d0(S12Tsp *);
};

struct D4Cs {
    unsigned char pad000[24];
    int f18;
    void *f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int *f30;
    int f34;
    int f38;
    void f4baa90();
};

struct D4Sx {
    unsigned char base_G9Sx[2708];
    int fa94;
    int fa98;
    int fa9c;
    void f4d2c80();
};

struct D5Game {
    void f5050d0();
    void f475370();
    void f49aae0();
    void f4fe370();
    void f4feaf0();
};

struct DirtyList {
    int n;
    int p04;
    int p08;
    int p0c;
    void *arr;
};

struct E1RL {
    int n;
    int p4;
    int p8;
    int pc;
    int *items;
    void f476f70();
    void f476f90();
};

struct E1Sx {
    LOMX_D_E1Sx
    unsigned char base_G2BQ[160];
    void f4381d0();
    int f438230(void *, int, int, unsigned int);
    int f4385d0(int, int, unsigned int);
    void f4387a0(int);
    void f438100();
};

struct E2Cs {
    unsigned char pad000[24];
    int st;
    G11N *own;
    int id;
    int id2;
    int best;
    int tgt;
    int *arr;
    int n;
    int w38;
    int ticks;
    void f4bace0();
    void f4baa90();
};

struct E2Ed {
    LOMX_D_E2Ed
    char **v;
    int n;
    int flags;
    int f49dd80(const char *);
};

struct __attribute__((aligned(8))) E2Gs4bbd00 {
    unsigned char base_E2Gf[143564];
    int f4bbd00(int *);
    D4Pl * pl_at(int);
char lom_gap_0[25380]; };

struct E3Ent {
    char *name;
    int val;
    char *p8;
    char *pc;
};

struct E3Lst {
    unsigned char pad000[8];
    char lom_gap_0[8]; int f8;
    char lom_gap_1[4]; unsigned char pad00c[8];
    char lom_gap_2[8]; int f14;
    char lom_gap_3[4]; unsigned char pad018[4];
    S12Tsp *recs;
    unsigned char pad020[4];
    char lom_gap_4[4]; int n;
    int f4f5cb0(int);
    int build_sorted_a();  
    void build_sorted_b();  
    void f51ac00(void *);
    void f40b620(int, int, int);
    void f476c20();
    void f47aed0(int);
    void f4a2e60();
    void f4a6850();
    void f4a6a10(int);
    void f4b4610();
    int f4c5ca0(int, int);
    int f4c9810();
    int f4f66a0(int);
    int f4fbb10(int, int);
    void f4fbc50(S12Tsp *);
    void f4fbe20();
    void f5007e0(int);
    void f51a930();
};

struct E3Rd {
    char *buf;
    int status;
    char lom_gap_0[4]; int len;
    char lom_gap_1[4]; unsigned flags;
    int w10;
    E3Rd * f4fe720(const char *, unsigned int, char *, int, int);
};

struct E4Th3 {
    int p[8];
    void f531a80();
    E4Th3 * f531a60();
    void f531a70();
};

struct FP {
};

struct FP2 {
};

struct FaithSel {
    int count;
    int p4;
    int *arr;
    void f4b0e00();
    int f4b0e30(int);
    void f4af520();
};

struct G10An {
    unsigned char pad000[8];
    float v;
    int fc;
    int f10;
    char q[8];
    int f1c;
    char r[12];
    int f2c;
    void f4f6790();
    void g(void *);
    void * get_map();
    void f4fbc30();
};

struct __attribute__((aligned(8))) G10Ang {
    int p0;
    char lom_gap_0[4]; float v;
    void f4f2b80(float);
};

struct G10Ang2 {
    int p0;
    float v;
    float f4f2bc0();
};

struct G10Ang3 {
    int p0;
    float v;
    void f4f2c40(float);
};

struct G10C98 {
    void f4efcd0();
    void f4efd60();
};

struct G10Ds {
    unsigned char pad000[276];
    void *o;
    void *b;
    void f4f5300();
};

struct G10E2 {
    int p0;
    int k4;
    unsigned char pad008[32];
    int f28;
    unsigned char pad02c[24];
    int f44;
    unsigned char pad048[20];
    int k5c;
    unsigned char pad060[8];
    int f68;
    int f4f0c20();
};

struct G10Ev {
    unsigned char pad000[164];
    int a4;
    int a8;
    void f4f0f60();
};

struct G10Fi {
    void *p;
    unsigned char pad004[8];
    char lom_gap_0[8]; unsigned char fl;
    unsigned char pad00d[3];
    void f4fe9c0();
};

struct G10Fk {
    unsigned char pad000[8];
    char lom_gap_0[8]; void **arr;
    unsigned char pad00c[12];
    char lom_gap_1[12]; int hi;
    char lom_gap_2[4]; unsigned char pad01c[8];
    char lom_gap_3[8]; int lo;
    EntR * f4fbf80(int, EntR *);
};

struct G10Fp {
    void *p;
    void f4f56c0();
};

struct __attribute__((aligned(8))) G10Fx {
    int p[2];
    char lom_gap_0[4]; int v;
    char pc;
    unsigned char pad00d[3];
    void f4f56e0(int);
};

struct G10Nop {
    void f4f2be0(int);
};

struct G10Nop2 {
    void f4f2bf0(int, int);
};

struct G10Nop3 {
    void f4f2c00();
};

struct G10Pt {
    unsigned char pad000[272];
    char lom_gap_0[48]; char *name;
    char * f4fe5b0(const char *);
    char * f4fe670(char *);
};

struct __attribute__((aligned(8))) G10Rc {
    int l;
    char lom_gap_0[4]; int t;
    char lom_gap_1[4]; int r;
    char lom_gap_2[4]; int b;
    char lom_gap_3[4]; unsigned char pad010[32];
    char lom_gap_4[32]; unsigned flags;
    char lom_gap_5[4]; unsigned char pad034[16];
    char lom_gap_6[16]; int k44;
    void f4ba1c0(int);
};

struct G10Sk2 {
    unsigned char pad000[276];
    char *base;
    char ***sp;
    int f4f5690(int);
};

struct G10Sv {
    void f4f2bd0();
};

struct G10Sv2 {
    void * f4f2c10(unsigned char);
};

struct G10T0 {
    void f4f0060();
    void f4f0050();
    void f4f10b0();
    void f4f10c0();
    void f4f1110();
    void f4f1120();
    void f4f1a70();
    void f4f1a80();
    void f4f1a90();
    void f4f1aa0();
};

struct G10T02 {
    void f4f10c0();
};

struct G10T03 {
    void f4f1120();
};

struct G10T04 {
    void f4f1a80();
};

struct G10T05 {
    void f4f1aa0();
};

struct G10T2 {
    unsigned char pad000[1];
    void f5000d0();
    void f4903c0();
};

struct G10T4 {
    unsigned short lo;
    unsigned short hi;
    void *p4;
    void *p8;
    void *pc;
    void f4f3740();
};

struct G10T5 {
    char fl;
    unsigned char pad001[3];
    void *p4;
    void f4f3790();
};

struct G10T6 {
    unsigned short lo;
    unsigned short hi;
    unsigned char pad004[8];
    int fc;
    void *pc;
    void f4f37d0();
};

struct G10Tm {
    unsigned char pad000[756];
    unsigned char n[4];
    void f4fdc30();
};

struct G10Vf {
    unsigned char pad000[296];
    char lom_gap_0[56]; void *m;
    void f4feaf0();
};

struct G11Ac {
    LOMX_D_G11Ac
    int w[8];
    G11Ac *next;
    int f50b940(G11Ac *);
};

struct G11Ar {
    LOMX_D_G11Ar
    unsigned char pad000[104];
    int f68;
    unsigned char pad06c[4];
    SlotQ *arr;
    int n;
    unsigned char pad078[104];
    unsigned char sub[4];
    void f51b820();
    int f51b890(int);
    int f51b8b0();
    void f51bab0(int);
    void f51f440(LOM_VPI);
};

struct G11B {
    G11B * f51bc20();
};

struct G11En {
    int a;
    char lom_gap_0[4]; int b;
    char lom_gap_1[4]; int c;
    char lom_gap_2[4]; int d;
    char lom_gap_3[4]; int e;
    G11En *next;
    unsigned char pad018[264];
    char lom_gap_4[68]; int w120;
};

struct __attribute__((aligned(8))) G11F {
    int a;
    int b;
    int c;
    G11F * f524090();
};

struct G11In {
    int a;
    char lom_gap_0[4]; int pad0[3];
    char lom_gap_1[12]; int w[22];
    char lom_gap_2[44]; int d68;
    int pad1;
    char lom_gap_3[4]; int d70;
    char lom_gap_4[4]; int pad2[17];
    int db8;
    int dbc;
    int pad3[8];
    char lom_gap_5[4]; unsigned char pad0e0[28];
    G11In *self;
    G11In * f51b790();
};

struct G11Lm {
    unsigned char pad000[620];
    void *hwnd;
    void f505d00(const char *, const char *, const char *);
};

struct G11Nd {
    int w[5];
    char lom_gap_0[20]; G11Nd *next;
    int f509f50(void *);
    int f509fc0(void *);
};

struct G11Nd_2 {
    int w[5];
    G11Nd_2 *next;
    int f509fc0(void *);
};

struct G11Own {
    unsigned char pad000[72];
    int bit;
    int f4c;
    void f507b00(int);
};

struct G11Pl {
    G11Nd *head;
    G11Nd * f50bfe0();
};

struct G11Qg8 {
    int w[8];
    int f50b880(int, int *);
};

struct G11R {
    int w[32];
    int f51c980(int, int);
};

struct G11S7 {
    int v;
    int * f509f40();
};

struct G11Sb {
    LOMX_D_G11Sb
    unsigned char pad000[24];
    int f18;
    int f1c;
    unsigned char pad020[16];
    int f30;
    int f34;
    int f38;
    int f3c;
    unsigned char pad040[44];
    int n;
    unsigned char pad070[112];
    G11Sb * f4baa20();
    void f4baa70();
    int f51bc00();
    void f4baa40();
    void f4bb030(int *);
};

struct G12Ft {
    int off;
    int type;
};

struct G12R7 {
    unsigned char f0;
    unsigned char pad001[3];
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    void f4a1de0();
};

struct __attribute__((aligned(8))) G12Rec {
    LOMX_D_G12Rec
    unsigned char pad000[28];
    char lom_gap_0[28]; int f1c;
    char lom_gap_1[4]; unsigned char pad020[324];
    char lom_gap_2[68]; int f164;
    unsigned char pad168[528];
    int f378;
    unsigned char pad37c[4];
    int cnt[16];
    unsigned char pad3c0[40];
    int f5251f0(int);
    int f525190(int);
    int f5251c0(int);
};

struct __attribute__((aligned(8))) G12Z8 {
    int f00;
    char lom_gap_0[4]; int f04;
    char lom_gap_1[4]; int f08;
    char lom_gap_2[4]; unsigned char pad00c[548];
    char lom_gap_3[12]; int f230;
    int f530d00(unsigned char *, int);
    int f530cc0(int, int);
    G12Z8 * f530ed0();
};

struct G1BVmR {
    int f4d5fa0(void *, int *);
};

struct __attribute__((aligned(8))) G1CGs411220 {
    unsigned char pad000[18360];
    char lom_gap_0[11048]; int mode;
    int f411220(int *);
};

struct __attribute__((aligned(8))) G1CNode40dcd0 {
    unsigned char pad000[64];
    char lom_gap_0[64]; int next;
    G1CNode40dcd0 * f40dcd0();
};

struct G1CNodeB {
    LOMX_D_G1CNodeB
    int w[16];
    char lom_gap_0[64]; G1CNodeB *next;
    int idx;
    int f40deb0(int *);
    void f40dcf0();
    int f40dda0(int *);
};

struct G1CPoolT {
    void *freeList;
    void * f42d440();
};

struct G2BA {
    LOMX_D_G2BA
    int cnt;
    int cap;
    int *data;
    int ord[15];
    int f48;
    int f4c;
    int f4384c0(int, int, int, int *);
    void f438150();
    int f438180(int);
    int f4381f0(int *);
    void f438370();
    int * f438390(int);
    int * f4383b0();
    int * f4383f0();
};

struct G2dRec {
    LOMX_D_G2dRec
    lom_iptr vt;
    int kind;
    char lom_gap_0[4]; int f8;
    char lom_gap_1[4]; int fc;
    char lom_gap_2[4]; int f10;
    int f44b660(void *);
    void * f44b4b0(unsigned int);
    int f44b610(void *);
};

struct G2dK0 : G2dRec {
    LOMX_D_G2dK0
    int f14;
    char lom_gap_0[4]; int f18;
    char lom_gap_1[4]; int f1c;
    char lom_gap_2[4]; int f20;
    char lom_gap_3[4]; int f24;
    int f44b810(void *);
    void * f44b760(unsigned int);
    int f44b7a0(void *);
};

struct G2dK1 : G2dRec {
    LOMX_D_G2dK1
    int f44b920(void *);
    int f44b900(void *);
};

struct G2dK3 : G2dRec {
    LOMX_D_G2dK3
    int cnt[6];
    char lom_gap_0[24]; Node *head[6];
    int ncols;
    int f44bbc0(void *);
    void * f44b9b0(unsigned int);
    int f44ba50(Node *, int);
    int f44bad0(void *);
};

struct G2dMod {
    LOMX_D_G2dMod
    int p[9];
    G2dMod *next;
    void f453a50();
};

struct G3CHold8 {
    int a;
    int b;
    void *obj;
    void rel();  
};

struct __attribute__((aligned(8))) G3CTri {
    int a;
    int b;
    int c;
    G3CTri * init();  
};

struct G3DList {
    int f0;
    int pad4;
    int f8;
    int pad;
    int f10;
    unsigned char pad014[1476];
    int f5d8;
    unsigned char pad5dc[4];
    int f5e0;
    void reset();  
    void f462de0(int);
};

struct G3EFind2 {
    unsigned char pad000[20];
    int ids[144];
    int ids2[144];
    int n;
    int find(int, int *);  
};

struct G3EInit {
    int f0;
    void *arr;
    int f8;
    int fc;
    int f10;
    char lom_gap_0[4]; int f14;
    char lom_gap_1[4]; int f18;
    char lom_gap_2[4]; int f1c;
    char lom_gap_3[4]; int f20;
    char lom_gap_4[4]; int f24;
    char lom_gap_5[4]; int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    void init();  
    G3EInit * f46b8b0(int *);
};

struct G3ELt {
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
    virtual void upd();
    int pad[20];
    float f54;
    int pad2[3];
    int f64;
    int pad3[4];
    int f78;
    void dec(char);  
};

struct G3EPool {
    unsigned char pad000[4];
    int *arr;
    int pad;
    int fc;
    void f46ba30();
};

struct G3ERb {
    unsigned char pad000[1172];
    int n;
    int rebind(int, int);  
};

struct G3GList2 {
    LOMX_D_G3GList2
    unsigned char pad000[12];
    int fc;
    int pad;
    int ids[288];
    int n;
    unsigned char pad498[328];
    int f5e0;
    unsigned char arr[160];
    void f462d80();
    void f4986b0();
    void f462e10();
};

struct G4CB0 {
    int a;
    unsigned char pad004[100];
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
    G4CB0 * f47b500();
};

struct G4CB5 {
    int a;
    int e[6][5];
    int f7c;
    int f80;
    void f47b520();
};

struct G4CB6 {
    int a;
    void f47b560();
};

struct __attribute__((aligned(8))) G4CB9 {
    unsigned char base_G4CBase94[12];
    char lom_gap_0[12]; unsigned char pad00c[20];
    char lom_gap_1[20]; int f20;
    int f24;
    G4CB9 * f474e40();
};

struct G4CBb {
    unsigned char pad000[152344];
    char lom_gap_0[1440]; Lnk *head;
    unsigned char pad2531c[648];
    char lom_gap_1[304]; char tail[1];
    unsigned char pad255a5[3];
    void f47b4b0(int);
};

struct G4CBuf5 {
    int f0;
    int f4;
    int f8;
    int fc;
    char *f10;
    void f4726d0();
};

struct G4CBufL {
    int d[59];
    unsigned fl;
};

struct G4CL3 {
    unsigned char pad000[141492];
    void *ev;
    void *th;
    unsigned char sub[32];
    void f47c7e0(void *);
};

struct G4CRl {
    int n;
    int x;
    int area;
    int pad;
    int *arr;
    void f477c10(int);
};

struct G4Rect {
    int left;
    int top;
    int right;
    int bottom;
};

struct G4dsSigs2 {
    LOMX_D_G4dsSigs2
    virtual void f470210();  
    virtual void vfn1();
    virtual void vfn2();
    virtual void vfn3();
    virtual void vfn4();
    virtual void vfn5();
    virtual void w6();
    char data[968];
    char lom_gap_0[16]; int a3cc[8];
    int a3ec[8];
    void * del_dtor2(int);
    void f46fc50(const char *);
};

struct __attribute__((aligned(8))) G5GsH {
    unsigned char base_GameState[143564];
    int f483a10(void *, char *, char *);
    int f483010(const char *, char *, char *);
char lom_gap_0[25380]; };

struct G5Prog4 {
    unsigned a;
    int *b;
    int cap;
    int pos;
    int mode;
    void f4876c0(int);
    void f487650(int);
};

struct G6Bk {
    LOMX_D_G6Bk
    void *head;
    char a4;
    char a5;
    unsigned char pad006[2];
    int a8;
    int ac;
    void f498440(char, int, int);
};

struct G6Buf {
    char *p;
    int cap;
    void f497aa0(char *, int);
    void f497a40(const char *, int);
};

struct G6Cr {
    int a0;
    int a4;
};

struct G6Dd {
    virtual int G6D(G6Dsc *, G6Dds **, void *);
};

struct G6Dsc {
    int sz;
    int fl;
    int h;
    int w;
    int pitch;
    unsigned char pad014[52];
    int pfsz;
    int pffl;
    int pffc;
    int pfbits;
    unsigned char pad058[16];
    int caps;
};

struct G6Nd;
struct __attribute__((aligned(8))) G6Iq {
    G6Nd *a0;
    int f498470();
};

struct G6Mp {
    void *o;
    int *map;
    int n;
    int f49b110(int);
    unsigned char * f49abe0(int, int, int, int *);
    void * f49acf0(int, int, int *);
    void * f49adb0(int);
    int f49b150(int, int);
    int f49d920(int);
};

struct G6Res {
    int *data;
    int cnt;
    int cap;
    int f4b9d60(int);
    int f4b9e00(int);
    int f4b9e20(const char *);
    int m(int);
    G6Res * f4b9d40();
    void f4b9d50();
    void f4b9dc0();
};

struct G6Rt {
    int l;
    int t;
    int r;
    int b;
    void set(int l_, int t_, int r_, int b_) { t = t_; b = b_; l = l_; r = r_; }
};

struct G6Sa {
    LOMX_D_G6Sa
    G6Sl *p[20];
    int n;
    int f498c90(int);
    int f498bd0(void *, int);
};

struct __attribute__((aligned(8))) G6Sl {
    LOMX_D_G6Sl
    unsigned char e[160];
    char lom_gap_0[160]; int n;
    void f498b40(void *, int);
    int f498b10(void *, int);
};

struct G7Fp {
    void *b;
    void *fp;
    int st;
    int p0c;
    unsigned f10;
    unsigned f14;
    unsigned f18;
    int f1c;
    int p20;
    int f24;
    int f28;
    char padz[256];
    void f4b3990();
    void f4b3c50();
    void f4b32c0();
};

struct G7ImpPool {
    S12Sub2 *head;
    S12Sub2 * f49f170();
};

struct G7Lv2 {
    void f4b1bc0(int);
    G7Lv2 * f4b1bb0();
};

struct __attribute__((aligned(8))) G7Mp {
    LOMX_D_G7Mp
    char f0;
    unsigned char pad001[3];
    char lom_gap_0[4]; int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    char lom_gap_1[4]; int f18;
    char lom_gap_2[4]; unsigned char m1[44];
    char lom_gap_3[44]; int f48;
    char lom_gap_4[4]; int f4c;
    char lom_gap_5[4]; int f50;
    char lom_gap_6[4]; int f54;
    char lom_gap_7[4]; int f58;
    char lom_gap_8[4]; int f5c;
    char lom_gap_9[4]; int f60;
    char lom_gap_10[4]; int f64;
    char lom_gap_11[4]; int f68;
    int f6c;
    int f70;
    char lom_gap_12[4]; unsigned char pad074[52];
    char lom_gap_13[4]; int fa8;
    char lom_gap_14[4]; int fac;
    char lom_gap_15[4]; unsigned char pad0b0[8];
    int fb8;
    int fbc;
    int fc0;
    unsigned char pad0c4[4];
    int fc8;
    char lom_gap_16[4]; int fcc;
    unsigned char pad0d0[8];
    char lom_gap_17[4]; unsigned char m2[348];
    char lom_gap_18[52]; unsigned char u1[32];
    char lom_gap_19[32]; unsigned char u2[32];
    char lom_gap_20[32]; int f274;
    char lom_gap_21[4]; unsigned char m3[84];
    char lom_gap_22[84]; int f2cc;
    char lom_gap_23[4]; int f2d0;
    char lom_gap_24[4]; int f2d4;
    char lom_gap_25[4]; int f2d8;
    char lom_gap_26[4]; int f2dc;
    char lom_gap_27[4]; int f2e0;
    int f2e4;
    unsigned char m4[32];
    void f4b13f0();
    void f4b1460();
    void f4a4b00(int);
char lom_gap_28[32]; };

struct G7PI {
    unsigned char base_G5PktInit[20];
    G7PI * f4b4450();
};

struct G7Rect {
    int a;
    int b;
    int c;
    int d;
};

struct G7Sl {
    LOMX_D_G7Sl
    int n0;
    int n4;
    int n8;
    int nc;
    int n10;
    int *p14;
    lom_iptr p18;
    void f4a2e60();
    void f4a2ba0();
    void f4a2bc0();
    void f4a2c10();
    int f4a2c40(int);
    int f4a2d20(int);
    int f4a2da0(Cur *);
    void f4a2e30();
};

struct G7Sl2 {
    char * f4b4b60(int);
    void f4b4b90();
};

struct G8Bm {
    int a0;
    int a4;
    int a8;
    char lom_gap_0[4]; int ac;
    char *a10;
    char *a14;
    void f4c4bb0();
    G8Bm * f4c4af0();
    void f4c4b00();
    int f4c4b10(int, int);
};

struct G8Hp {
    int p;
    void f4bede0();
};

struct G8Px {
    int cap;
    char lom_gap_0[4]; int cnt;
    void *data;
    int f4c3a30(int);
    void f4c39b0();
};

struct G8Th {
    void f4bb0b0();
    void f4bb0a0();
};

struct G8TnN {
    unsigned char pad000[3364];
    G11Ac *head;
    unsigned char padd28[4188];
    int f4bc9c0(G11Ac *);
};

struct G9Gm {
    unsigned char pad000[18476];
    unsigned char sub[4];
    void f4ed170(int *);
};

struct G9Lst {
    int p0;
    char lom_gap_0[4]; int p4;
    EntR **data;
    unsigned char pad00c[12];
    char lom_gap_1[12]; int last;
    char lom_gap_2[4]; unsigned char pad01c[8];
    char lom_gap_3[8]; int first;
    void f4c56f0(G9Sc *, unsigned, int *, GameScript *);
    void f4c5530();
    void f4c5620(G9Sc *, unsigned int, int *, GameScript *);
};

struct __attribute__((aligned(8))) G9Lt {
    int a0;
    int a4;
    int a8;
    unsigned char r[512];
    int n20c;
    int n210;
    char lom_gap_0[4]; int n214;
    char lom_gap_1[4]; int n218;
    int n21c;
    int n220;
    int n224;
    int n228;
    int n22c;
    int n230;
    int n234;
    int f4ea300();
    int f4ea320();
    void f4e9cb0();
    G9Lt * f4e9d00(G9Lt *);
    void f4e9d90();
    void f4e9da0();
    void f4e9db0(Surf *, int, int);
    unsigned int f4e9f00();
    void f4e9f30(unsigned int);
    int f4e9f90(int, int);
    int f4ea0a0(int, int, int);
    void f4ea160(unsigned int, int, int, int);
    void f4ea340(int, int, unsigned int, int);
};

struct G9Sd {
    LOMX_D_G9Sd
    ~G9Sd(); virtual void scalar_dtor_slot(unsigned);
    int p4[6];
    char lom_gap_0[24]; int f1c;
    char lom_gap_1[4]; int p20[9];
    char lom_gap_2[36]; int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    void f4ef600();
};

struct __attribute__((aligned(8))) G9St {
    unsigned char pad000[20404];
    char lom_gap_0[11644]; int w4fb4;
    int f4c8d80(int *);
};

struct G9Tk {
    void f4ef7c0();
    void f4ef750();
    void f4ef760();
    void f4ef7b0();
};

struct __attribute__((aligned(8))) G9TmC {
    LOMX_D_G9TmC
    int f0;
    char lom_gap_0[4]; unsigned char pad004[12];
    char lom_gap_1[4]; unsigned char dflt[412];
    char lom_gap_2[12]; int f1ac;
    char lom_gap_3[4]; unsigned char pad1b0[12];
    char lom_gap_4[12]; char cs[24];
    void f4c5c00();
};

struct GS4 {
    unsigned char pad000[19776];
    unsigned char tab[4];
    int make(const void *);  
};

struct Holder2 {
    unsigned char pad000[20];
    int f14;
    int f18;
    unsigned char pad01c[12];
    int id;
    ItY *spr;
    int f4f5a10(int, int);
};

struct Holder3 {
    unsigned char pad000[20];
    int f14;
    int f18;
    unsigned char pad01c[12];
    int id;
    ItY *spr;
    int f4f5a50(int, int);
};

struct Holder4 {
    unsigned char pad000[44];
    ItY *spr;
    void f4f5b50(int);
};

struct I3En {
    unsigned char base_Entity[76];
    unsigned char pad04c[4];
    int f50;
    unsigned char pad054[1252];
    int f538;
    int f53c;
    int f540;
    int f544;
    int f548;
    unsigned char pad54c[64];
    int f58c;
    unsigned char pad590[24];
    int f5a8;
    unsigned char pad5ac[48];
    void f4ae5e0(float *, int, int);
    void f4ae7e0(float *, float *, float *, short);
    void f4aeb40(int *, int *, float *);
};

struct List3c {
    void *head;
    int f4;
    char lom_gap_0[4]; int f8;
    int busy;
    void remove(int, int);  
    void free_node(void *);
};

struct MisTab {
    int cap;
    int count;
    Rec *buf;
    int add(Rec *);  
};

struct MissObj {
    unsigned char pad000[80];
    int f50;
    int f54;
    unsigned char pad058[4];
    int f5c;
    int f60;
    unsigned char pad064[12];
    unsigned char f70;
    unsigned char pad071[3];
    int f74;
    int f78;
    unsigned char pad07c[8];
    int f84;
    void f4affa0(LOM_VPI, int);
    void f4affc0(LOM_VPI, int);
};

struct ModPool {
    LOMX_D_ModPool
    G2dMod *head;
    G2dMod * f453a60();
};

struct NetBase {
    LOMX_D_NetBase
    int a;
    int b;
    int c;
    char *buf;
    char cs[24];
    void f4c4e60();
    int f4c4eb0(int);
    int f4c5020(char *, int);
    int f4c5140();
    void f4c5170();
    NetBase * f4c4e20();
    void f4c4e40();
    void f4c4f20(char *, int);
    void f4c4fa0(char *, int);
    int f4c50a0(char *, int *);
};

struct Node {
    LOMX_D_Node
    int kind;
    int f4;
    int f8;
    int f0c;
    unsigned f10;
    Node *next;
    unsigned char pad018[4];
    Node *next_1c;
    int f526c20(void *);
    int f526d10(void *);
    void a(int, int, int, int);
    Node * f526bf0();
    void f526c10();
};

struct PairTable {
    void *entries;
    int count;
    int init(const void *);  
};

struct Pool {
    char *buf;
    void f4b9b20();
    void f4b9b30();
    void f4b98f0();
    void f4b9a00(int);
    int f4b9b50(char *, short *, int);
    void f52b240();
};

struct Pool172 {
    int f0;
    char lom_gap_0[4]; int count;
    void *arr;
    int alloc(int);  
    void clear();
};

struct Pool30 {
    int count;
    int f4;
    void *arr;
    int alloc(int);  
    void clear();
};

struct Pool47 {
    void * get();
};

struct Pool58 {
    unsigned char pad000[8];
    char lom_gap_0[8]; Entity **slots;
    int *ac;
    int cap;
    char lom_gap_1[4]; unsigned char pad014[4];
    char lom_gap_2[4]; int f18;
    void *arr;
    int f20;
    char lom_gap_3[4]; int f24;
    int setup(int, int, int);  
    void f4fd6b0();
    void clear();
    void post();
};

struct Pool7 {
    Cls7 *head;
    Cls7 * f47e9c0();
};

struct __attribute__((aligned(8))) PoolX {
    unsigned char base_G6ImpArr[8];
    int f491b60(int);
    G3SResB * f491c20(int) __asm__("__ZN8G6ImpArr7f491c20Ei");
    int f491c40(int);
    int f491cd0(int, int, int);
    int f491ef0(int, int, int, int, int);
    int f492030(int, int, int, int, int);
    int f492100(int);
    int f4921c0(int);
    int f492270(int);
    int f492320(int);
    int f4923e0(int, int);
    int f492550();
    PoolX * f491ad0();
    void f491b00();
    int f491c70();
    int f491df0(int);
    int f491ec0(int);
    int f4924a0(int);
    int f4926e0(int, int);
    Dood2 * f492760(int);
    void * f492790(int);
    void * f4927c0(int);
    void * f4927f0(int);
    void * f492820(int);
    void * f492850(int);
    void * f492880(int);
    void * f4928b0(int);
    void * f4928e0(int);
    void * f492910(int);
    int f492940(int, int, int, int, int, int);
    int f492b30(int, int, int, int, int, int, int, int);
    void * f492db0(int);
    void * f492de0(int);
    int f492e10(int);
    int f492ee0(int, int);
    int f492fd0(int, int, int);
    int f493110(int, int, int, int);
    int f493200(int, int, int, int);
    void f4932d0(int, unsigned int, int, char *);
    void f493300(int, int, int);
    void * f493330(int);
    void * f493360(int);
    int f493390(int, int, int, int);
    int f493420(int, int, int, int, int, int, int);
char lom_gap_0[8]; };

struct Pool_2 {
    Node *free;
    Node * f44c430();
    void f526e00(void *);
    void f51bc30();
    void f526de0(void *);
    Pool_2 * f52b240();
};

struct Rec7 {
    unsigned char base_Entity[76];
    unsigned char pad04c[48];
    unsigned char f7c;
    unsigned char pad07d[3];
    void f4f1710(char *, int);
};

struct RecList {
    int cap;
    int count;
    Rec *buf;
    Rec * rec_at(int);  
};

struct Reg9 {
    void m(int, int, void *);
    void reg(int *);
};

struct Ring {
    LOMX_D_Ring
    int head;
    int tail;
    void *arr;
    int esz;
    char *buf;
    char *tmp;
    void *cmp;
    int f4c4c10(void *);
    int f4c4c60(void *);
    char * f4c4cb0(int *);
    char * f4c4cf0();
    int f4c4d00();
    void f4c4d20();
    void f4c4d30(int);
    int f5261a0(int);
    int f526210(int, int);
    int f526250(int, int);
    int f5262b0();
    int f5262c0(int, int *, int *);
    void f4c4b10(int, int);
    void f4c4bb0();
    void f4c4d40(int (*)(char *, char *));
    Ring * f526170();
    void f526180();
};

struct S12Core {
    unsigned char pad000[620];
    char f26c[4];
    unsigned char pad270[1040];
    char f680[4];
    unsigned char pad684[640];
    unsigned char s904;
    unsigned char pad905[3];
    unsigned char s908;
    unsigned char pad909[3];
    unsigned char s90c;
    unsigned char pad90d[3];
    unsigned char s910;
    unsigned char pad911[3];
    unsigned char s914;
    unsigned char pad915[3];
    unsigned char s918;
    void f474e70(unsigned int *, unsigned int *, unsigned int *, unsigned int);
    int f495b00(void *);
};

struct S12Tab {
    int f0;
    int n;
    int cap;
    void *ents;
    int pad10;
    char lom_gap_0[4]; int lim;
    int f508ff0(int, int, void *);
};

struct Self20 {
    void f42dc60(int);
};

struct Self54 {
    unsigned char base_Entity[76];
    int f49d6a0(int, int);
    int * m49d360();
};

struct Self55 {
    unsigned char base_Entity[76];
    unsigned char pad04c[8];
    int f54;
    unsigned char pad058[12];
    int f64;
    unsigned char pad068[116];
    void f4a9b90(int);
    int c(int);
    int d(int);
};

struct Self58 {
    unsigned char base_PathMark[76];
    unsigned char pad04c[120];
    int f4ada10(void *);
};

struct Self59 {
    unsigned char base_Entity[76];
    unsigned char pad04c[4];
    int f50;
    void f4aeff0(Entity *);
};

struct Self60 {
    ItY *s[3];
    int f4b0700(void *, int, int);
};

struct Self61 {
    unsigned char base_PathMark[76];
    unsigned char pad04c[40];
    int f4f0c80(void *);
};

struct Self62 {
    unsigned char base_PathMark[76];
    unsigned char pad04c[32];
    int f4f0d80(void *);
};

struct Sub1 {
    void *f0;
    void *f4;
    void *f8;
    unsigned char pad00c[4];
    int f10;
    void f42d850(void *, int, int);
    void f4b0460(void *, int, int);
};

struct Sub68 {
    void f40a9d0(void *, Entity *);
};

struct T46da20 {
    int f0;
    int f4;
    void *arr;
    void f46da20();
};

struct T47cb00 {
    unsigned char pad000[44];
    char lom_gap_0[44]; void *a;
    char q[136];
    char lom_gap_1[80]; void *b;
    char r[4];
    void *c;
    void f47cb00();
};

struct __attribute__((aligned(8))) T47cdd0 {
    unsigned char pad000[68];
    char lom_gap_0[68]; int f44;
    char lom_gap_1[4]; int f48;
    char lom_gap_2[4]; int f4c;
    char q[20];
    int f64[2];
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;
    int f80;
    int f47cdd0(void *);
    int br(void *);
};

struct T491c90 {
    int n;
    void *a;
    void f491c90(int);
};

struct T49d7c0 {
    unsigned char pad000[28];
    char lom_gap_0[28]; unsigned short *c1c;
    int f49d7c0(int, int, int, int);
    void g(void *);
    int m(int, int);
};

struct T49d840 {
    int f49d840(int, int, int, int);
    void g(void *, int, int);
};

struct T49dae0 {
    int c0;
    char lom_gap_0[4]; int c4;
    char lom_gap_1[4]; int c8;
    char lom_gap_2[4]; int cc;
    char lom_gap_3[4]; int c10;
    char lom_gap_4[4]; int c14;
    char lom_gap_5[4]; int c18;
    unsigned short *c1c;
    int c20;
    char lom_gap_6[4]; int c24;
    char lom_gap_7[4]; int c28;
    char lom_gap_8[4]; unsigned char pad02c[16];
    char lom_gap_9[16]; void *l;
    int f49dae0(void *);
    int d(int, int);
    int n();
};

struct __attribute__((aligned(8))) T4ad0d0 {
    unsigned char pad000[100];
    char lom_gap_0[68]; int f64;
    void * f4ad0d0();
};

struct T4ad840 {
    int f4ad840(LOM_VPI);
    int m(int);
};

struct __attribute__((aligned(8))) T4af140 {
    int f0;
    char lom_gap_0[4]; int f4;
    char lom_gap_1[4]; int f8;
    char lom_gap_2[4]; int fc;
    char lom_gap_3[4]; int f10;
    char lom_gap_4[4]; int f14;
    char lom_gap_5[4]; int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f4af140();
    int m(int *, int *, int, int, int);
};

struct __attribute__((aligned(8))) T4af1b0 {
    int f0;
    char lom_gap_0[4]; int f4;
    char lom_gap_1[4]; int f8;
    char lom_gap_2[4]; int fc;
    char lom_gap_3[4]; int f10;
    char lom_gap_4[4]; int f14;
    char lom_gap_5[4]; int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f4af1b0();
    int m(int *, int *, int, int, int);
};

struct __attribute__((aligned(8))) T4af220 {
    int f0;
    char lom_gap_0[4]; int f4;
    char lom_gap_1[4]; int f8;
    char lom_gap_2[4]; int fc;
    char lom_gap_3[4]; int f10;
    char lom_gap_4[4]; int f14;
    char lom_gap_5[4]; int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f4af220();
    int m(int *, int *, int, int, int);
};

struct T4af280 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    void f4af280();
    void m(int *, int *);
};

struct T4b05e0 {
    void *f0;
    void *f4;
    void *f8;
    int f4b05e0(int, int, int, int);
};

struct T4b0670 {
    void *f0;
    void *f4;
    void *f8;
    int f4b0670(int, int, int, int);
};

struct T4b0990 {
    void *f0;
    void *f4;
    void *f8;
    void f4b0990(int);
};

struct __attribute__((aligned(8))) T4ba1e0 {
    unsigned char pad000[48];
    char lom_gap_0[48]; unsigned char f30;
    int f4ba1e0(int, int);
    int m(int, int);
};

struct __attribute__((aligned(8))) T4ba200 {
    unsigned char pad000[48];
    char lom_gap_0[48]; unsigned char f30;
    int f4ba200(int);
    int m(int);
};

struct __attribute__((aligned(8))) T4bee20 {
    unsigned char pad000[3492];
    char lom_gap_0[76]; unsigned char a[2176];
    void f4bee20(int);
char lom_gap_1[256]; };

struct T4ef6c0 {
    T4ef6c0 * f4ef6c0(unsigned);
    void dt();
};

struct T4f59c0 {
    T4f59c0 * f4f59c0(unsigned);
    void d();
};

struct T4f5bb0 {
    unsigned char pad000[20];
    char lom_gap_0[20]; int f14;
    char lom_gap_1[4]; int f18;
    char lom_gap_2[4]; unsigned char pad01c[16];
    char lom_gap_3[16]; void *f2c;
    int f4f5bb0(void *);
};

struct T4f5ed0 {
    T4f5ed0 * f4f5ed0(unsigned);
    void dt();
};

struct T4f6630 {
    unsigned char pad000[8];
    char lom_gap_0[8]; void **slots;
    char q[12];
    char lom_gap_1[12]; int max_used;
    void f4f6630(int);
};

struct T4f6a50 {
    unsigned char pad000[44];
    char lom_gap_0[44]; void *f2c;
    int f4f6a50(int, int, int);
};

struct __attribute__((aligned(8))) T4fbad0 {
    unsigned char base_EntityTable[56];
    int f4fbad0();
char lom_gap_0[56]; };

struct T509630 {
    int f0;
    unsigned char pad004[20];
    char lom_gap_0[16]; int f18;
    char lom_gap_1[4]; unsigned char pad01c[8];
    char lom_gap_2[8]; int *f24;
    unsigned char pad028[4];
    int f2c;
    int f509630(int, int);
    void z();
};

struct T521ef0 {
    unsigned f521ef0();
    void * g();
};

struct T522820 {
    int f522820();
    void * g();
};

struct __attribute__((aligned(8))) T525ee0 {
    unsigned char pad000[40];
    char lom_gap_0[32]; char buf[1];
    int f525ee0(char *);
};

struct T6 {
    int w[9];
    int f528490();
};

struct __attribute__((aligned(8))) TableB9 {
    unsigned char base_EntityTable[56];
    int load_d(void *, unsigned, int);  
    void f4f5d20();
    void f4f76b0();
    int f4fd540(int);
    void z();
    Entity * f4f6e70(void *);
    int f4f7120(void *, int, int);
    int f4f73e0(void *, int);
char lom_gap_0[56]; };

struct TdAlloc {
    int f00;
    unsigned char pad004[4];
    int f08;
    int *f0c;
    char *f10;
    int f14;
    int *f18;
    int *f1c;
    int *f20;
    char *f24;
    unsigned char pad028[4];
    int f2c;
    int f30;
    int *f34;
    int *f38;
    unsigned char pad03c[264];
    int cols;
    unsigned char pad148[4];
    int cw;
    int ch;
    void *cells;
    int n;
    void f5095a0();
    void free_all();
    int f508c70(int, int, int);
};

struct TdQ {
    int f5099f0(int);
};

struct Vis {
    int *dist;
    int *cost;
    int cap;
    int pc;
    void *cur;
    void *prev;
    void *list;
    void *freel;
    int f531b20(int);
    void f531bf0();
    void f531c70(int);
    int f531e90(int, int);
    int f531ed0(int);
    void f533110(void *, void *);
    int f533370(char *, int, int, int *, unsigned char *, int *, int, int);
    int f532040(void *, int, int, int *, int *, int, int);
    int f532460(S12Tsp *, int, int, int *, int *, int, int);
    int f532db0(S12Tsp *, int, int *, int *, int *, int, int);
};

struct W2Unt {
    void f524260();
};

struct W4c2Ch {
    unsigned char pad000[20];
    int f14;
    unsigned char pad018[48];
    int f48;
    int f4c;
    int f50;
    void *f54;
    unsigned char pad058[4];
    int f5c;
    int f60;
    void *f64;
    unsigned char pad068[4];
    int f6c;
    int f70;
    int chebyshev(int, int);  
    void f4a8c40(int, int, void *);
};

extern void __cdecl g_53a320(void *, int, int, void *);
extern void (__stdcall *g_54d0c0)(void);
extern void (__stdcall *g_54d0d8)(void *);
extern void (__stdcall *g_54d0dc)(void *);
extern void (__stdcall *g_54d0f8)(char *);
extern int (__stdcall *g_54d298)(void *, int, int);
extern void (__stdcall *g_54d2c0)(int, int);
extern void (__stdcall *g_54d328)(int);
extern int (__stdcall *g_54d32c)(void);
extern void (__stdcall *g_54d334)(int);
extern float g_54d388;
extern float g_54d38c;
extern double g_54d3a0;
extern float g_54d3f8;
extern double g_54d400;
extern double g_54d408;
extern double g_54d410;
extern double g_54d418;
extern double g_54d420;
extern double g_54d428;
extern float g_54d430;
extern float g_54d438;
extern float g_54d43c;
extern float g_54d440;
extern double g_54d450;
extern double g_54d4b8;
extern double g_54d528;
extern char g_54d548[];
extern float g_54d6b8;
extern double g_54d6d0;
extern double g_54d6d8;
extern float g_54d6e0;
extern double g_54d6e8;
extern float g_54d7d4;
extern float g_54d7d8;
extern float g_54d7dc;
extern double g_54d7e8;
extern double g_54d7f0;
extern float g_54d810;
extern float g_54d814;
extern float g_54d9b8;
extern float g_54d9bc;
extern double g_54d9c0;
extern float g_54da78;
extern float g_54da80;
extern float g_54da84;
extern double g_54da88;
extern float g_54da90;
extern float g_54da94;
extern double g_54da98;
extern double g_54daa0;
extern float g_54daa8;
extern float g_54daac;
extern float g_54dab0;
extern float g_54dac0;
extern double g_54dac8;
extern float g_54dae0;
extern double g_54dae8;
extern double g_54db48;
extern double g_54db50;
extern float g_54db58;
extern double g_54db60;
extern float g_54db68;
extern double g_54db70;
extern float g_54db78;
extern float g_54db7c;
extern double g_54db80;
extern float g_54db8c;
extern double g_54db90;
extern double g_54dba0;
extern double g_54dba8;
extern float g_54dbc0;
extern float g_54dcd4;
extern float g_54dcd8;
extern float g_54dcdc;
extern double g_54dd38;
extern float g_54de18;
extern float g_54de1c;
extern float g_54de20;
extern float g_54de2c;
extern float g_54de44;
extern float g_54de48;
extern float g_54de4c;
extern float g_54de50;
extern float g_54de54;
extern float g_54de58;
extern float g_54de5c;
extern float g_54de60;
extern double g_54ded8;
extern char g_54e640[];
extern double g_54e998;
extern double g_54e9a0;
extern float g_54e9f8;
extern float g_54e9fc;
extern char g_555130[];
extern int g_555148;
extern int g_55514c;
extern int g_555150;
extern int g_555248[];
extern int g_5552b0[];
extern int g_555318[];
extern int g_555380[];
extern int g_5553e8[8];
extern char g_555710[];
extern int g_555728;
extern int g_55572c;
extern int g_555730;
extern int g_555734;
extern char g_555738[];
extern char g_555744[];
extern char g_555754[];
extern char g_555764[];
extern char g_55577c[];
extern char g_5557a0[];
extern char g_5557ac[];
extern char g_5557b8[];
extern char g_5557c8[];
extern int g_5557e0;
extern int g_5557e4;
extern int g_5557e8[];
extern int g_555808[];
extern int g_555828[];
extern int g_555848[];
extern int g_555870;
extern char g_555874[];
extern char g_555894[];
extern char g_5558a8[];
extern char g_555960[];
extern char g_555968[];
extern char g_555978[];
extern char g_555994[];
extern char g_5559b0[];
extern char g_5559c8[];
extern char g_5559e4[];
extern char g_555a04[];
extern char g_555b58[];
extern char g_555b78[];
extern char g_555b88[];
extern char g_555be8[];
extern char g_555c08[];
extern char g_555c24[];
extern char g_555c4c[];
extern char g_555cf8[];
extern char g_555d14[];
extern char g_555d38[];
extern char g_555d54[];
extern int g_555d6c;
extern int g_555d70;
extern int g_555d74;
extern char g_555d78[];
extern char g_555da0[];
extern char g_555dcc[];
extern char g_555de4[];
extern char g_555df8[];
extern char g_555e08[];
extern char g_555e24[];
extern char g_555e38[];
extern int g_555e48[];
extern char g_555ea0[];
extern char g_555eb4[];
extern char g_555ec8[];
extern char g_555ee4[];
extern char g_555f08[];
extern char g_555f20[];
extern int g_555f34;
extern char g_555f64[];
extern char g_555f80[];
extern char g_555fa0[];
extern char g_555fc8[];
extern char g_555ff0[];
extern char g_556000[];
extern char g_556038[];
extern char g_556058[];
extern char g_556068[];
extern int g_556098;
extern char g_556150[];
extern char g_55615c[];
extern char g_556168[];
extern int g_5564e8;
extern int g_5564ec;
extern int g_5564f0;
extern int g_5564f4;
extern int g_5564f8[];
extern int g_556508;
extern int g_55650c;
extern char g_55655c[];
extern char g_556580[];
extern char g_556598[];
extern char g_5565b4[];
extern char g_5565e0[];
extern char g_556604[];
extern char g_55663c[];
extern char g_556668[];
extern char g_556688[];
extern char g_5566a0[];
extern char g_5566b8[];
extern char g_5566cc[];
extern char g_5566f8[];
extern char g_556710[];
extern char g_556724[];
extern char g_55676c[];
extern char g_556778[];
extern char g_556790[];
extern char g_5567b0[];
extern char g_5567c4[];
extern char g_5567d8[];
extern char g_5567e8[];
extern char g_556824[];
extern char g_556838[];
extern char g_556850[];
extern char g_556858[];
extern char g_556af4[];
extern char g_5572d8[];
extern char g_5572e4[];
extern char g_5572ec[];
extern char g_5572f0[];
extern int g_557308;
extern int g_557310[3];
extern char g_5573b8[];
extern char g_5573d0[];
extern char g_5573f0[];
extern char g_557418[];
extern char g_5574a8[];
extern char g_5574d0[];
extern char g_5574d8[];
extern char g_5574f0[];
extern char g_557518[];
extern char g_557540[];
extern char g_557558[];
extern char g_557570[];
extern char g_5575a8[];
extern char g_5575ac[];
extern char g_5575c8[];
extern char g_557734[];
extern char g_557750[];
extern char g_557760[];
extern char g_55776c[];
extern char g_557780[];
extern char g_55778c[];
extern char g_5577a0[];
extern int g_5577c8;
extern char g_5577cc[];
extern int g_5577f4;
extern int g_557834;
extern float g_557860[16];
extern int g_557890;
extern int g_557894;
extern int g_557898;
extern char g_5578e0[];
extern int g_5578ec;
extern char g_5578f0[];
extern char g_557900[];
extern char g_55793c[];
extern char g_55795c[];
extern char g_557984[];
extern char g_5579b4[];
extern char g_5579d4[];
extern char g_5579f4[];
extern char g_557a08[];
extern char g_557a30[];
extern char g_557a44[];
extern char g_557a68[];
extern int g_557a78;
extern char g_557ab8[];
extern char g_557f6c[];
extern char * g_557fd0;
extern char g_5586a4[];
extern char g_558914[];
extern char g_5589a0[];
extern char g_5589ac[];
extern char g_5589c8[];
extern char g_5589f0[];
extern char g_558a18[];
extern char g_558a44[];
extern char g_558a64[];
extern char g_558a8c[];
extern char g_558abc[];
extern char g_558af0[];
extern char g_558b4c[];
extern char g_558b74[];
extern char g_558bac[];
extern char g_558bec[];
extern char g_558c40[];
extern char g_558c70[];
extern char g_558ca0[];
extern char g_558cf8[];
extern char g_558d20[];
extern char g_558d80[];
extern char g_558dd0[];
extern char g_558dfc[];
extern char g_558e2c[];
extern char g_558e60[];
extern char g_558f48[];
extern char g_558f6c[];
extern char g_558f90[];
extern char g_558fb0[];
extern char g_558fdc[];
extern char g_559024[];
extern char g_55907c[];
extern char g_5590b8[];
extern char g_5590e0[];
extern char g_5590fc[];
extern char g_559118[];
extern char g_559134[];
extern char g_559148[];
extern char g_55915c[];
extern char g_559170[];
extern char g_55918c[];
extern char g_5591a4[];
extern char g_5591b8[];
extern char g_5591cc[];
extern char g_5591e0[];
extern char g_5591f4[];
extern char g_559208[];
extern char g_559224[];
extern char g_559244[];
extern char g_559264[];
extern char g_559284[];
extern char g_5592a4[];
extern char g_5592c4[];
extern char g_5592e4[];
extern char g_559304[];
extern char g_559320[];
extern char g_559340[];
extern char g_55935c[];
extern char g_55937c[];
extern char g_55939c[];
extern char g_5593b4[];
extern char g_5593d0[];
extern char g_5593ec[];
extern char g_55940c[];
extern char g_559424[];
extern char g_559444[];
extern char g_559460[];
extern char g_559480[];
extern char g_55949c[];
extern char g_5594b4[];
extern char g_5594d4[];
extern char g_5594ec[];
extern char g_559504[];
extern char g_559554[];
extern char g_55958c[];
extern char g_5595c4[];
extern char g_559608[];
extern char g_559640[];
extern char g_5596c0[];
extern char g_559704[];
extern char g_55974c[];
extern char g_559780[];
extern char g_5597b0[];
extern char g_559834[];
extern char g_55989c[];
extern char g_5598c0[];
extern char g_559928[];
extern char g_559948[];
extern char g_559974[];
extern char g_5599a4[];
extern char g_5599c4[];
extern char g_559a2c[];
extern char g_559a80[];
extern char g_559ad0[];
extern char g_559b40[];
extern char g_559bbc[];
extern char g_559c14[];
extern char g_559c70[];
extern char g_559cd0[];
extern char g_559d24[];
extern char g_559d4c[];
extern char g_559da8[];
extern char g_559df0[];
extern char g_559e64[];
extern char g_559e84[];
extern char g_559ecc[];
extern char g_559f04[];
extern char g_559f34[];
extern char g_559f8c[];
extern char g_559fbc[];
extern char g_559fe4[];
extern char g_55a08c[];
extern char g_55a0c8[];
extern char g_55a12c[];
extern char g_55a184[];
extern char g_55a1d0[];
extern char g_55a200[];
extern char g_55a234[];
extern char g_55a274[];
extern char g_55a2d8[];
extern char g_55a31c[];
extern char g_55a36c[];
extern char g_55a3ec[];
extern char g_55a44c[];
extern char g_55a4c4[];
extern char g_55a52c[];
extern char g_55a58c[];
extern char g_55a604[];
extern char g_55a670[];
extern char g_55a6cc[];
extern char g_55a72c[];
extern char g_55a79c[];
extern char g_55a7fc[];
extern char g_55a81c[];
extern char g_55a874[];
extern char g_55a890[];
extern char g_55a8c0[];
extern char g_55a930[];
extern char g_55a998[];
extern char g_55aa00[];
extern char g_55aa5c[];
extern char g_55aa88[];
extern char g_55aaa0[];
extern char g_55ab0c[];
extern char g_55ab28[];
extern char g_55ab78[];
extern char g_55ab9c[];
extern char g_55abc8[];
extern char g_55ac10[];
extern char g_55ac44[];
extern char g_55ac78[];
extern char g_55ad10[];
extern char g_55ad54[];
extern char g_55ad9c[];
extern char g_55adc4[];
extern char g_55ae04[];
extern char g_55ae40[];
extern char g_55ae88[];
extern char g_55aea0[];
extern char g_55aec4[];
extern char g_55aed8[];
extern char g_55aee0[];
extern char g_55aee4[];
extern char g_55aef0[];
extern char g_55aef8[];
extern int g_55b050[];
extern int g_55b070[];
extern int g_55b090[];
extern int g_55b0b0[];
extern int g_55b0d0[];
extern int g_55b0f0[];
extern char g_55b110[];
extern char g_55b130[];
extern char g_55b14c[];
extern char g_55b168[];
extern char g_55b170[];
extern char g_55b178[];
extern char g_55b180[];
extern char g_55b188[];
extern char g_55b190[];
extern char g_55b198[];
extern char g_55b1a0[];
extern char g_55b1a8[];
extern int g_55b1b0;
extern char g_55b230[];
extern char g_55b43c[];
extern char g_55b458[];
extern char g_55b46c[];
extern char g_55b488[];
extern char g_55b498[];
extern char g_55b4a8[];
extern char g_55b4b8[];
extern char g_55b4c0[];
extern char g_55b4d0[];
extern int g_55b570;
extern unsigned g_55b574;
extern unsigned g_55b578;
extern unsigned char g_55b57c;
extern char * g_55b890;
extern char * g_55b898;
extern char g_55c008[];
extern int g_55c330;
extern int g_55c334;
extern int g_55c338;
extern int g_55c33c;
extern char g_55c340[];
extern char g_55c358[];
extern char g_55c370[];
extern char g_55c384[];
extern char g_55c39c[];
extern char g_55c3a8[];
extern char g_55c3bc[];
extern char g_55c3d0[];
extern char g_55c3f0[];
extern char g_55c42c[];
extern char g_55c440[];
extern char g_55c458[];
extern char g_55c468[];
extern char g_55c478[];
extern char g_55c484[];
extern char g_55c494[];
extern char g_55c4b4[];
extern char g_55c4d8[];
extern char g_55c4fc[];
extern char g_55c51c[];
extern char g_55c52c[];
extern char g_55c54c[];
extern char g_55c598[];
extern char g_55c5a4[];
extern char g_55c5b0[];
extern char g_55c5c4[];
extern int g_55c5d8[];
extern int g_55c5f8[];
extern char g_55c698[];
extern char g_55c6f4[];
extern char g_55c700[];
extern char g_55c710[];
extern char g_55c71c[];
extern int g_55c738;
extern char g_55c7c0[];
extern char g_55c7e8[];
extern char g_55c804[];
extern char g_55c828[];
extern char g_55c840[];
extern char g_55c860[];
extern char g_55c87c[];
extern char g_55c898[];
extern char g_55c8a0[];
extern char g_55c8bc[];
extern char g_55c8cc[];
extern char g_55c8e0[];
extern char g_55c908[];
extern char g_55c92c[];
extern char g_55c948[];
extern char g_55c958[];
extern char g_55c968[];
extern char g_55c970[];
extern char g_55c978[];
extern char g_55c980[];
extern char g_55c988[];
extern int g_55c998;
extern int g_55c9a0[];
extern int g_55c9c0[];
extern int g_55c9e0[];
extern int g_55ca00[];
extern int g_55ca20[];
extern int g_55ca40[];
extern int g_55ca60[];
extern int g_55cb30[];
extern char g_55cb54[];
extern char g_55cbac[];
extern char g_55cbe0[];
extern char g_55cbf4[];
extern char g_55cc04[];
extern int g_55cc24;
extern char g_55cc34[];
extern char g_55cc80[];
extern char g_55cca0[];
extern char g_55ccb8[];
extern char g_55ccd4[];
extern char g_55ccec[];
extern char g_55cd14[];
extern char g_55cd38[];
extern char g_55cd50[];
extern char g_55cd84[];
extern char g_55cd9c[];
extern char g_55ce54[];
extern int g_55ce64;
extern char g_55cfb0[];
extern char g_55d35c[];
extern char g_55d368[];
extern char g_55d370[];
extern char g_55d39c[];
extern char g_55d3c4[];
extern char g_55d3ec[];
extern char g_55d410[];
extern char g_55d438[];
extern char g_55d454[];
extern char g_55d488[];
extern char g_55d4a0[];
extern char g_55d4bc[];
extern char g_55d5b8[];
extern char g_55d5e4[];
extern char * g_55d600;
extern int g_55d608[];
extern int g_55d628[];
extern int g_55d648;
extern char g_55d658[];
extern char g_55d670[];
extern char g_55d69c[];
extern char g_55d6d0[];
extern int g_55d6ec;
extern char g_55d6f0;
extern char g_55d75c[];
extern char g_55d770[];
extern char g_55d7ac[];
extern char g_55d7d0[];
extern char g_55d7f4[];
extern char g_55d814[];
extern char g_55d838[];
extern char g_55d854[];
extern char g_55d864[];
extern char g_55d880[];
extern char g_55d8a4[];
extern char g_55d8b8[];
extern char g_55d8cc[];
extern char g_55d8f0[];
extern char g_55d918[];
extern char g_55d92c[];
extern char g_55d954[];
extern int g_55d978[];
extern int g_55d998[];
extern int g_55d9b8[];
extern int g_55d9d8[];
extern char g_55d9f8[];
extern char g_55da0c[];
extern char g_55da60[];
extern char g_55da74[];
extern char g_55da94[];
extern char g_55dac4[];
extern char g_55dae0[];
extern char g_55dae8[];
extern char g_55db00[];
extern E3Ent g_55db20;
extern char g_55de90[];
extern char g_55e0fc[];
extern char g_55e144[];
extern char g_55e14c[];
extern char g_55e154[];
extern char g_55e1b0[];
extern char g_55e260[];
extern char g_55e264[];
extern char g_55e368[];
extern char g_55e384[];
extern char g_55e3a0[];
extern char g_55e438[];
extern char g_55e440[];
extern char g_55e44c[];
extern char g_55e7d0[];
extern char g_55ea60[];
extern char g_560f20[];
extern char g_572584[];
extern char g_572590[];
extern char g_5725a4[];
extern char g_5725b8[];
extern char g_5725c8[];
extern char g_5725d0[];
extern char g_5725dc[];
extern char g_5725ec[];
extern char g_5725f4[];
extern char g_572600[];
extern char g_57260c[];
extern char g_572614[];
extern char g_57262c[];
extern char g_57264c[];
extern char g_572660[];
extern char g_572670[];
extern char g_572684[];
extern char g_57269c[];
extern char g_5726bc[];
extern char g_5726cc[];
extern char g_5726dc[];
extern char g_5726f8[];
extern char g_572718[];
extern char g_572728[];
extern char g_572738[];
extern char g_572750[];
extern char g_57276c[];
extern char g_57278c[];
extern char g_572798[];
extern char g_5727b4[];
extern char g_5727cc[];
extern char g_5727d8[];
extern char g_5727ec[];
extern char g_5727fc[];
extern char g_57280c[];
extern char g_57281c[];
extern char g_57282c[];
extern char g_572840[];
extern char g_572850[];
extern char g_572864[];
extern char g_572874[];
extern char g_572890[];
extern char g_57289c[];
extern char g_5728a4[];
extern char g_5728bc[];
extern char g_5728d4[];
extern char g_5728dc[];
extern char g_5728e8[];
extern char g_572904[];
extern char g_572924[];
extern char g_572944[];
extern char g_572950[];
extern char g_572964[];
extern char g_572970[];
extern char g_57299c[];
extern char g_5729b4[];
extern char g_5729c8[];
extern char g_5729d0[];
extern char g_5729dc[];
extern char g_572a00[];
extern char g_572a24[];
extern char g_572a30[];
extern char g_572a4c[];
extern char g_572aa4[];
extern char g_572ac0[];
extern char g_572acc[];
extern char g_572af0[];
extern int g_572d34[4];
extern char g_573044[];
extern char g_573064[];
extern char g_573088[];
extern char g_5730b0[];
extern char g_57315c[];
extern char g_5731a8[];
extern char g_5731d8[];
extern char g_5731e8[];
extern char g_57321c[];
extern char g_573238[];
extern char g_57323c[];
extern float g_57324c;
extern int g_573250;
extern char g_573258[];
extern unsigned char g_573298[];
extern char g_5732a8[];
extern int g_573300;
extern int g_573304;
extern int g_573308;
extern unsigned char g_573318[];
extern char g_573378[];
extern char g_573398[];
extern char g_5733a8[];
extern char g_5733ac[];
extern char g_5733b0[];
extern char g_5733b8[];
extern char g_5733c8[];
extern char g_5733d0[];
extern char g_5733d8[];
extern char g_5733e8[];
extern char g_5733f8[];
extern int g_5733fc;
extern int g_573404;
extern int g_573408;
extern int g_57340c;
extern int g_573410;
extern int g_573420;
extern int g_573424;
extern int g_573428;
extern int g_57342c;
extern int g_573430;
extern int g_573434;
extern int g_573438;
extern char g_57343c[];
extern char g_573448[];
extern char g_573464[];
extern char g_573468[];
extern char g_57346c[];
extern char g_573474[];
extern char g_573498[];
extern char g_5734a0[];
extern char g_5734c4[];
extern char g_5734d0[];
extern char g_5734dc[];
extern char g_5734e4[];
extern char g_5734ec[];
extern char g_5734f4[];
extern char g_573500[];
extern char g_573520[];
extern char g_5735a8[];
extern char g_5735bc[];
extern char g_5735d8[];
extern char g_5735f8[];
extern char g_573614[];
extern char g_5736d0[];
extern char * g_5736f8;
extern char g_573740[];
extern char g_573764[];
extern char g_573820[];
extern char g_573850[];
extern char g_573914[];
extern char g_573934[];
extern char g_573954[];
extern char g_573970[];
extern char g_57398c[];
extern char g_57399c[];
extern char g_5739bc[];
extern char g_5739d8[];
extern char g_5739f8[];
extern char g_573a18[];
extern char g_573a3c[];
extern char g_573a60[];
extern char g_573a7c[];
extern char g_573a98[];
extern char g_573ab0[];
extern char g_573ac4[];
extern char g_573ad8[];
extern char g_573af4[];
extern int g_573b10[];
extern int g_573b30[];
extern char g_573b54[];
extern char g_573ba0[];
extern char g_573bc4[];
extern int g_573be0;
extern int g_573be4;
extern int g_573c38[8];
extern char g_573df4[];
extern char g_573e0c[];
extern char g_573e30[];
extern char g_573e54[];
extern char g_573e68[];
extern char g_573e7c[];
extern char g_573e84[];
extern char g_573e94[];
extern char g_573ea8[];
extern char g_573ec0[];
extern char g_573ed8[];
extern char g_573ee8[];
extern char g_573efc[];
extern char g_573f18[];
extern char g_573f54[];
extern char g_573f6c[];
extern char g_573f7c[];
extern char g_573f8c[];
extern char g_573fa8[];
extern char g_573fb4[];
extern char g_573fc8[];
extern char g_574008[];
extern int g_574068[];
extern char g_574110[];
extern char g_574120[];
extern char g_574134[];
extern char g_574148[];
extern char g_574168[];
extern char g_57417c[];
extern char g_57418c[];
extern char g_5741a4[];
extern char g_5741cc[];
extern char g_5741f4[];
extern char g_574220[];
extern char g_57424c[];
extern char g_574278[];
extern char g_5742a4[];
extern char g_5742d0[];
extern char g_5742f4[];
extern int g_574320[];
extern int g_5743b4;
extern char g_5743b8[];
extern char g_5743c4[];
extern char g_5743d4[];
extern int g_5743e4;
extern int g_5743e8;
extern char g_5743ec[];
extern int g_574404;
extern int g_574408;
extern int g_57440c;
extern int g_574410;
extern char g_57442c[];
extern char g_574440[];
extern char g_574458[];
extern char g_574470[];
extern char g_574474[];
extern char g_574478[];
extern char g_57447c[];
extern int g_578084;
extern int g_578094;
extern int g_578138;
extern int g_57813c;
extern int g_578140;
extern int g_578144;
extern int g_578148;
extern int g_57814c;
extern int g_578150;
extern int g_578158;
extern int g_57815c;
extern int g_578160;
extern int g_578164;
extern int g_578168;
extern int g_57816c;
extern int g_578170;
extern int g_578174;
extern int g_578178;
extern int g_57817c;
extern int g_578180;
extern int g_578184;
extern int g_578188;
extern int g_57818c;
extern int g_578190;
extern int g_578194;
extern int g_578198;
extern int g_57819c;
extern int g_5781a0;
extern int g_5781a4;
extern int g_5781a8;
extern int g_5781ac;
extern int g_5781b0;
extern int g_5781b4;
extern int g_5781b8;
extern int g_5781bc;
extern unsigned char g_5781c0;
extern unsigned char g_5781c4;
extern int g_5787c0;
extern int g_5787cc;
extern int g_5787d4;
extern int g_5787e0;
extern int g_5787e4;
extern int g_5787f0;
extern int g_5787f4;
extern unsigned char g_578800;
extern int g_578814;
extern int g_5788bc;
extern int g_5788c0;
extern int g_5788c8;
extern int g_5788cc;
extern int g_5789b8;
extern int g_5789c4;
extern int g_5789cc;
extern int g_5789dc;
extern int g_578a64;
extern int g_578a6c;
extern char g_578a80[];
extern int g_578b48;
extern int g_578b58[256];
extern int g_578f5c;
extern int g_578f64;
extern int g_579064;
extern int g_579074;
extern int g_57907c;
extern int g_579080;
extern int g_579084;
extern int g_579088;
extern int g_579120[];
extern char g_579160[];
extern unsigned char g_5791c8[];
extern int g_579268;
extern int g_57926c;
extern int g_579270;
extern char g_579274[];
extern char g_579278[];
extern int g_5792ac;
extern int g_5792b0;
extern ModPool g_5792c4;
extern int g_5792fc;
extern int g_579354;
extern int g_579358;
extern int g_57935c;
extern int g_579370[];
extern int g_579438[];
extern int g_57943c;
extern int g_579440;
extern int g_579444;
extern int g_579448;
extern int g_57944c;
extern char g_579458[];
extern int g_5830e8;
extern int g_5830ec;
extern int g_5830f0;
extern int g_5830f4;
extern unsigned char g_583100;
extern int g_583108;
extern int g_58310c;
extern int g_583118;
extern int g_58311c;
extern int g_583120;
extern unsigned g_583124;
extern unsigned g_583128;
extern int g_58312c;
extern int g_5831d8;
extern int g_5831e0;
extern int g_5831e4;
extern int g_583258;
extern int g_58325c;
extern int g_58327c;
extern char * g_5832d8;
extern int g_5832e4;
extern int g_5832e8;
extern int g_5832ec;
extern int g_5832f0;
extern int g_5832fc;
extern G4CBufL g_583308;
extern unsigned char g_583400;
extern int g_583410;
extern int g_58341c;
extern unsigned char g_583430;
extern int g_58345c;
extern int g_583468;
extern int g_58348c;
extern unsigned g_5834d4;
extern int g_5834d8;
extern int g_5834dc;
extern int g_5834e0;
extern int g_5834e4;
extern int g_5834e8;
extern int g_5834ec;
extern int g_5834f0;
extern int g_5834f4;
extern int g_5834f8;
extern char g_583508[];
extern unsigned g_583540[];
extern int g_58354c;
extern int g_583550;
extern unsigned g_583554;
extern int g_583558;
extern int g_58355c;
extern int g_583560;
extern int g_583564;
extern int g_583568;
extern unsigned g_583570;
extern int g_583574;
extern int g_583578;
extern int g_58357c;
extern int g_583580;
extern int g_583584;
extern int g_583588;
extern int g_58358c;
extern int g_583590;
extern int g_583598[];
extern int g_5835dc;
extern int g_5835e0;
extern int g_5835e4;
extern int g_5835e8;
extern int g_5835ec;
extern int g_58360c;
extern int g_583618;
extern int g_583628;
extern int g_58362c;
extern unsigned char g_583630;
extern G6Buf g_583640;
extern int g_583644;
extern int g_583648;
extern int g_58364c;
extern int g_583650;
extern int g_583654;
extern int g_583658;
extern int g_58365c;
extern G6Dsc g_583660;
extern unsigned char g_5836cc;
extern int g_583718;
extern int g_58371c;
extern int g_583720;
extern int g_583724;
extern int g_583728;
extern int g_58372c;
extern DirtyList g_583734;
extern int g_583738;
extern unsigned g_583740;
extern unsigned g_583744;
extern Cur g_583758;
extern unsigned g_5837b0;
extern int g_5837b8;
extern int g_5838a4;
extern Core_5838a8 g_5838a8;
extern Reg9 g_5839f0;
extern int g_5839f4;
extern int g_583a00;
extern FP g_583a08;
extern MissObj g_583ac0;
extern char g_583ac4;
extern char g_583ac5;
extern char g_583ac6;
extern int g_583ad4;
extern int g_583ad8;
extern char g_583af8[];
extern char g_583ef0[];
extern int g_583ff4;
extern char g_583ff8[];
extern unsigned g_5843e0;
extern int g_5843e4;
extern int g_5843ec;
extern int g_5843f4;
extern int g_5843fc;
extern int g_584404;
extern int g_58440c;
extern unsigned g_584414;
extern int g_584418;
extern unsigned g_58441c;
extern unsigned g_584420;
extern int g_584424;
extern int g_58442c;
extern int g_584434;
extern int g_58443c[];
extern int g_584440[];
extern int g_584444;
extern int g_584448;
extern int g_58444c;
extern char g_584458[];
extern int g_584460;
extern int g_584464;
extern int g_584468;
extern unsigned char g_584470;
extern int g_584484;
extern int g_5844d0;
extern int g_5844d4;
extern char g_5844e8[];
extern unsigned g_5845f0;
extern int g_5845f4;
extern int g_584600;
extern int g_584604;
extern int g_584610[];
extern int g_584690[];
extern int g_5846a0;
extern int g_5846b4;
extern int g_5846c8;
extern void * g_584718;
extern int g_584728;
extern int g_58474c;
extern Core_584790 g_584790;
extern int g_584794;
extern G10C98 g_584798;
extern int g_5848c4;
extern FP2 g_5848c8;
extern int g_584938;
extern int g_584940[];
extern int g_584a38[];
extern unsigned g_584a90;
extern int g_584aa0;
extern int g_584aa4;
extern int g_584aac;
extern G6Rt g_584ab8;
extern void * g_584ac8;
extern unsigned g_584acc;
extern int g_584ad0;
extern int g_584ad4;
extern int g_584ae0;
extern int g_584ae4;
extern int g_584af0;
extern int g_584bfc[];
extern int g_584c08;
extern int g_584c14;
extern int g_584c58;
extern int g_584c64;
extern int g_584c68;
extern int g_584c6c;
extern int g_584c78;
extern int g_584c7c;
extern int g_584c80;
extern int g_584c8c;
extern int g_584c90;
extern int g_584c94;
extern int g_584ca0;
extern char g_584ca8[];
extern int g_584cb0;
extern unsigned short * g_584cbc;
extern char g_584cc4[];
extern int g_584cd0;
extern int g_584cdc;
extern int g_584ce0;
extern int g_584cec;
extern signed char g_584cf0;
extern unsigned char g_584cf1;
extern int g_584cf4;
extern int g_584cf8;
extern void * g_584d54;
extern int g_584d58;
extern int g_584d64;
extern G6Dd g_585168;
extern int g_5851a0;
extern unsigned short * g_5851b8;
extern int g_5851bc;
extern char g_585238[];
extern int g_585248;
extern unsigned short * g_58525c;
extern int g_5853ec;
extern unsigned char g_5853f0;
extern int g_5853f4;
extern unsigned char g_5853f8;
extern int g_5853fc;
extern unsigned char g_585400;
extern int g_585b90;
extern char g_585b94[];
extern int g_5863b4;
extern int g_5863b8;
extern char g_5863bc[];
extern int g_5863c8;
extern int g_5863e4;
extern char g_5864f4[];
extern char g_58662c[];
extern int g_586644;
extern char g_58664c[];
extern char g_58674d;
extern float g_586750;
extern float g_586754;
extern float g_586758;
extern float g_58675c;
extern int g_586764;
extern int g_58676c;
extern int g_586770;
extern int g_586774;
extern int g_586778;
extern int g_58677c;
extern int g_586780;
extern int g_586784;
extern int g_586788;
extern int g_58678c;
extern int g_586790;
extern int g_586798;
extern char * g_58679c;
extern int g_5867a0;
extern int g_5867a4;
extern int g_5867a8;
extern int g_5867b0;
extern int g_5867b4;
extern void *g_5867bc;
extern int g_5869dc;
extern int g_5869e0;
extern int g_5869e4;
extern int g_5869f0;
extern int g_5869f8[];
extern int g_586a2c;
extern int g_586a34;
extern int g_586a38;
extern int g_586a3c;
extern int g_586a40;
extern int g_586a44;
extern int g_586a48;
extern int g_586a4c[];
extern int g_586cec[];
extern int g_586d64[];
extern int g_586f44[];
extern int g_5876c4;
extern int g_5876d4;
extern float g_587718;
extern float g_58771c;
extern float g_587720;
extern float g_587728;
extern float g_58772c;
extern float g_587730;
extern int g_587874;
extern int g_587878;
extern int g_58787c;
extern int g_5878ac;
extern int g_5878b0;
extern int g_5878bc;
extern int g_5878c0;
extern int g_5878c4;
extern int g_5878e4;
extern int g_5878e8;
extern int g_5878f4;
extern int g_5878f8;
extern int g_5878fc[];
extern int g_587920[];
extern int g_5a7990;
extern int g_5a7994;
extern int g_5a79ac;
extern int g_5a79bc;
extern int g_5a79c0;
extern int g_5a79c8;
extern int g_5a79cc;
extern int g_5a79d0;
extern int g_5a79d4;
extern int g_5a79e0;
extern char g_5a79e4;
extern float g_5a79ec;
extern char g_5a79f0[];
extern int g_5a7a38;
extern int g_5a7a40;
extern int g_5a7a44;
extern char g_5a7a5c[];
extern G7Rect g_5a7ab4;
extern int g_5a7ac8;
extern int g_5a7acc;
extern int g_5a7ad8;
extern int g_5a7adc;
extern char g_5a7ae4[];
extern char g_5a7ae8[];
extern int g_5a7b4c;
extern PoolX g_5a7b50;
extern int g_5a7bd0;
extern unsigned g_5a7bd4;
extern int * g_5a7bd8;
extern unsigned g_5a7bdc;
extern int * g_5a7be0;
extern int g_5a7be8;
extern int * g_5a7bf0;
extern int g_5a7bf8;
extern int * g_5a7c00;
extern unsigned g_5a7c04;
extern int g_5a7c08;
extern unsigned g_5a7c0c;
extern int g_5a7c10;
extern unsigned g_5a7c14;
extern int g_5a7c18;
extern unsigned g_5a7c1c;
extern int g_5a7c20;
extern unsigned g_5a7c24;
extern int g_5a7c28;
extern unsigned g_5a7c2c;
extern int g_5a7c30;
extern unsigned g_5a7c34;
extern int g_5a7c38;
extern int g_5a7c40;
extern unsigned g_5a7c54;
extern int g_5a7c58;
extern int g_5a7c60;
extern int g_5a7c68;
extern int * g_5a7c70;
extern unsigned g_5a7c74;
extern unsigned g_5a7c78;
extern int * g_5a7cb0;
extern int * g_5a7cb8;
extern int g_5a7cc0;
extern int g_5a7cc8;
extern int * g_5a7cd0;
extern int g_5a7cd8;
extern int g_5a7ce0;
extern int g_5a7cf8;
extern unsigned g_5a7cfc;
extern int g_5a7d00;
extern int g_5a7d10;
extern int g_5a7d18;
extern int g_5a7d20;
extern int g_5a7d28;
extern int g_5a7d30;
extern int g_5a7d48;
extern int g_5a7d50;
extern int g_5a7d58;
extern int g_5a7d60;
extern int g_5a7d70;
extern int g_5a7d78;
extern int g_5a7d80;
extern int g_5a7d88;
extern int g_5a7d8c;
extern char g_5a8084[];
extern int g_5a8088[];
extern int g_5a8094[];
extern int g_5a9dc8;
extern int g_5a9dd0[];
extern int g_5a9dd4;
extern int g_5a9dd8;
extern int g_5a9de0;
extern int g_5a9de8;
extern int g_5a9e08;
extern int g_5a9e0c;
extern int g_5a9e34;
extern int g_5a9e40;
extern int g_5a9eb4;
extern int g_5a9eb8;
extern int g_5a9ed0;
extern int g_5a9ed4;
extern int g_5a9ed8;
extern int g_5a9edc;
extern int g_5a9ee0;
extern int g_5a9ee4;
extern int g_5a9ee8;
extern int g_5aa080;
extern char * g_5aa088;
extern char g_5aa08c[];
extern int g_5aa118;
extern int g_5aa11c;
extern int g_5aa128;
extern int g_5aa130;
extern int g_5aa134;
extern int g_5aa138;
extern int g_5aa13c;
extern int g_5aa140;
extern int g_5aa154;
extern int g_5aa184;
extern int g_5aa18c;
extern int g_5aa1b8;
extern int g_5aa1c8;
extern char g_5aa1dc[];
extern char * g_5aa1e4;
extern int g_5aa254;
extern int g_5aa258;
extern int g_5aa25c;
extern char g_5aa264[];
extern int g_5aa644;
extern char g_5aa64c[];
extern char g_5aa67e[];
extern int g_5aa710;
extern int g_5aa780;
extern int g_5aa784;
extern int g_5aa7b4;
extern int g_5aa7d0;
extern int g_5aa7d4;
extern int g_5aad84;
extern int g_5aad90;
extern int g_5aadb0;
extern int g_5ac500;
extern int g_5ad688;
extern int g_5ad694;
extern int g_5ad6b4;
extern int g_5ad6b8;
extern int g_5ad6bc;
extern int g_5adc48;
extern int g_5adc4c;
extern int g_5ae898;
extern int g_5ae89c;
extern int g_5ae8a0;
extern int g_5ae8a4;
extern int g_5ae8a8;
extern int g_5ae8b4;
extern int g_5ae8b8;
extern int g_5ae8bc;
extern int g_5ae8c0;
extern int g_5ae8c4;
extern int g_5ae8e4;
extern int g_5ae914;
extern int g_5ae918;
extern signed char g_5ae91c;
extern unsigned char g_5ae91e;
extern int g_5ae920;
extern int g_5ae924;
extern int g_5ae928;
extern int g_5ae92c;
extern int g_5ae930;
extern unsigned char g_5ae935;
extern float g_5ae938;
extern float g_5ae93c;
extern float g_5ae940;
extern int g_5ae944;
extern int g_5ae948;
extern int g_5ae95c;
extern float g_5ae964;
extern float g_5ae968;
extern int g_5ae96c;
extern int * g_5ae970;
extern int g_5ae98c;
extern int g_5ae998;
extern int g_5ae9a0;
extern int g_5ae9a4;
extern int g_5ae9a8;
extern int g_5ae9b4;
extern int g_5ae9b8;
extern int g_5ae9c0;
extern int g_5ae9c4;
extern int g_5ae9c8;
extern int g_5aea2c;
extern int g_5aea44;
extern int * g_5aea50;
extern char g_5aea70[];
extern int g_5aeb88;
extern G6Sa g_5aebd0;
extern int g_5aec24;
extern int g_5aec3c;
extern char g_5aec60[];
extern int g_5aee70;
extern char g_5aee78[];
extern char g_5aee8c[];
extern int g_5aeef0;
extern int g_5aeef4;
extern int g_5aeef8;
extern int g_5af0b4;
extern int g_5af0d8;
extern int g_5af0e0;
extern int g_5af0e4;
extern int g_5af0e8;
extern int g_5af0f4;
extern int g_5af0f8[];
extern int g_5af12c;
extern int g_5af130;
extern int g_5af134;
extern int g_5af138;
extern int g_5af13c;
extern int g_5af140;
extern int g_5af144;
extern int g_5af148;
extern int g_5af150;
extern int g_5af154;
extern unsigned g_5af164;
extern unsigned g_5af168;
extern int g_5af174;
extern int g_5af180;
extern int g_5cc9d4;
extern int g_5cc9d8;
extern int g_5cca50;
extern char g_5cca54[];
extern int g_5cca74;
extern int g_5ccab0;
extern int g_5ccab4;
extern int g_5ccab8;
extern int g_5ccabc;
extern int g_5cced8;
extern char g_5ccedc[];
extern char g_5ccff4[];
extern unsigned short g_5cd198;
extern short g_5cd1ac[];
extern short g_5cd1c0;
extern int g_5cd1c4[];
extern int g_5cd1d8[];
extern int g_5cd1ec;
extern int g_5cd1f0;
extern int g_5cd1f4;
extern int g_5cd2c0;
extern Ring g_5cd2c4;
extern long g_5cd2dc;
extern char g_5cd2e0[];
extern int g_5cd2f0;
extern G6Res g_5cd34c;
extern int g_5cd364;
extern int g_5cd368;
extern int g_5d1e88;
extern int g_5d1f0c[];
extern int g_5d1f24;
extern int g_5d1f68;
extern int g_5d1f74;
extern char g_5d1f90[];
extern int g_5d2094;
extern int g_5d2098;
extern signed char g_5d209c;
extern int g_5d20b4;
extern int g_5d20b8;
extern int g_5d20bc;
extern char g_5d20c0[];
extern char g_5d21e8[];
extern char g_5d22f0[];
extern char g_5d2358[];
extern char g_5d2460[];
extern char g_5d2480[];
extern int g_5d2ca0;
extern int g_5d2ca4;
extern int g_5d2cb4;
extern unsigned char g_5d2cb8;
extern G11Pl g_5d2cbc;
extern G11En g_5d2cd8;
extern int g_5d2ce4;
extern int g_5d2cf4;
extern int g_5d2d04;
extern int g_5d2d0c;
extern int g_5d2d4c;
extern int g_5d2d60;
extern int g_5d2ed4;
extern int g_5d2ed8;
extern int g_5d2edc;
extern int g_5d2ee0;
extern int g_5d2ee4;
extern int g_5d2ee8;
extern int g_5d2eec;
extern int g_5d2ef0;
extern int g_5d2ef4;
extern int g_5d2ef8;
extern int g_5d2efc;
extern int g_5d2f00;
extern PairTable g_5d2f10;
extern int g_5d2f14;
extern Ring g_5d2f20;
extern int g_5d2f34;
extern int * g_5d2f3c;
extern int g_5d2f4c;
extern Pool_2 g_5d2f50;
extern D2Rc g_5d2f58;
extern int g_5d3340;
extern int g_5d3344;
extern int g_5d3348;
extern G12Ft g_5d3350;
extern int g_5d3808;
extern int g_5d3814;
extern Pool_2 g_5d3818;
extern E4Th3 g_5d3830;
extern int g_5d3858;
extern char g_5d5800[];
extern char g_aa12c3[];
extern int g_aa780b;
