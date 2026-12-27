#pragma once
#include "fwd.h"
#include "lp64.h"

struct AllocNode;
struct D2El14;
struct D2Fp;
struct D2Sv;
struct D4Val;
struct D5It;
struct EngDialog;
struct G11Ob;
struct G1CLinkT;
struct G4dsSet;
struct G4dsSpot;
struct G5E12;
struct G6Hk;
struct G6It;
struct G7Ifc;
struct G8Qe;
struct G9Lm;
struct G9Ln;
struct G9Nm;
struct G9Pk;
struct G9Sw;
struct G9Val;
struct NameRec;
struct OhcFx;
struct ScriptArray;
struct ScriptDict;
struct ScriptDictEntry;
struct W2c1Msg;
struct W4b1_Notice;
struct W4b3Edit;
struct W4c4Lt;
struct W4c4Ms;
struct W4c5Sd;

struct ScriptValue {
    unsigned tag;
    union { int i; unsigned u; float f; void *p; char *s; };
};

struct B4111d0 {
    void f4111d0(W2c1Msg *, int);
};

struct B4237d0 {
    void f4237d0(int a);
};

struct B424990 {
    int f424990(int a, int b);
};

struct B44d560 {
    void f44d560();
};

struct B453ac0 {
    void f453ac0(int a0);
    void f453ac0();   
};

struct B456330_d2 {
    void f456330(int a, int b, int c);
};

struct B460de0 {
    void f460de0(int);
};

struct B460e40 {
    void f460e40(int, int);
};

struct B482230 {
    int f482230();
};

struct B483120 {
    int f483120(int s);
};

struct B486e00 {
    void f486e00(int);
};

struct B4c5ca0 {
    int f4c5ca0(int a, int b);
};

struct B4c8d40 {
    void f4c8d40(int);
};

struct B4e3a70 {
    void f4e3a70(int);
};

struct B4fbc50 {
    void f4fbc50(int a);
};

struct B4fffc0 {
    int f4fffc0(int);
};

struct B512300 {
    void f512300(int a, int b);
};

struct B529a90 {
    void f529a90(int, int, int *, int *);
};

struct Bits_2 {
    int *data;
    int cnt;
    int f4bee50(int n);
    int f4beef0(int k);
    int f4bef40(int);
    int f4befb0(int i);
    int f4bf0a0(void *fp);
    int f4bf100(void *fp);
    void f4bf000(GameScript *, unsigned int, int *);
};

struct CS3 {
    int a;
    int b;
    int c;
};

struct Cam {
    unsigned char pad004[160];
    int fa4;
    unsigned char pad0a8[16];
    float fb8;
    float fbc;
    unsigned char pad0c0[8];
    float fc8;
    float fcc;
    unsigned char pad0d0[16];
    int fe0;
    float fe4;
    unsigned char pad0e8[4];
    float fec;
    unsigned char pad0f0[8];
    int ff8;
    unsigned char pad0fc[8];
    float f104;
    unsigned char pad108[4];
    float f10c;
    unsigned char pad110[16];
    int f120;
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
    void rot(float a, float b);   
};

struct Cm3 {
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
    void set(int a, int b, int c);   
};

struct Cm4 {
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
    virtual void upd();
    unsigned char pad04[4];
    int a;
    int b;
    int c;
    int d;
    int a_18;
    int b_1c;
    int c_20;
    int d_24;
    void set(int a, int b, int c, int d);   
    void set_469f40(int a, int b, int c, int d);   
};

struct Cq421 {
    LOMX_D_Cq421
    char *a0;
    int a4;
    int a8;
    int ac;
    unsigned char dflt[412];
    G9Sc *arr;
    int cnt;
    int f1b4;
    int f1b8;
    char cs[24];
    void f4c5aa0();
    void f4c5af0();
    void f4c5c00();
    unsigned f4c5e60(int i);
    unsigned int f4c5e90(int, int);
    G9Sc * f4c5ec0(int);
    int f4c5ef0(int w, int h);
    int f4c5f90(int, int, int, int);
    int f4c60f0(int pos, int dir);
    int f4c61c0(int pos, int dir);
    int f4c6230();
    void f4c6270();
    int f4c62a0(int *q, char tag);
    int f4c63c0(int pos, short tag);
    int f4c64e0(int pos, short tag);
    void f4c6660();
    int f4c7390(void *fp);
    void f4c8cf0();
    unsigned int f4c5ca0(int, int);
};

struct Ctls {
    char * f493330(int);
    char * f493360(int);
};

struct Ctn {
    int f0;
    G4dsSpot *items;
    int f08;
    int count_c;
    unsigned f10;
    int *f14;
    int f18;
    int f1c;
    unsigned char pad20[8];
    int rect[4];
    int f38;
    int offx;
    int offy;
    unsigned mode;
    int f48;
    int f46ba90();
    int f46bab0();
    void f46c6e0(int, int);
    int f46c700(int msg, int x, int y);
    int prev(int i);   
    int count(unsigned mask);   
    int ahead(int i);   
    int f46cab0(void *, int, int);
    int hit(int x, int y);   
    int useitem(G4dsSet *v, int spot, int n);   
    int accepts(int index, int *p);   
    int compact();   
    int setqty(G4dsSet *v, int spot);   
    int setdata(G4dsSet *v, int spot);   
    void execrc(int *r, int val, int sel);   
    static int chkprop(int a);   
    int setprop(int a, int index, GameScript *vm);   
    void mark(int m);   
    int active_bits();   
    int getprop(int a, int index, GameScript *vm);   
    int moveqty(int a, int b);   
    int swapspots(int a, int b);   
};

struct D2Fe {
    int f00;
    void f530ae0(char *, char *, unsigned int, int *, GameScript *);
};

struct D2Gp {
    int f4abdc0(int a, int b);
};

struct __attribute__((aligned(8))) D2Or {
    unsigned char pad00[143072];
    char lom_gap_0[828]; int x0;
    int y0;
    int x1;
    int y1;
    int on;
    void f51a860(int a, int b);
};

struct D2Zh {
    unsigned char base_G12Bt[4];
    void f52fab0(unsigned int);
};

struct D4Pl {
    unsigned char pad00[5544];
    int f15a8;
    char q[8];
    int f15b4;
    int f15b8;
    int f15bc;
    unsigned char pad15c0[1988];
    void f4bbb70(int *a, int *b);
    void f4bdad0(SlotQ *);
};

struct D5Pl_2 {
    void f5116b0(GameScript *, unsigned int, int);
    void f5116b0(GameScript *, ScriptValue);   
};

struct Dev {
    virtual int __stdcall m0() = 0;
    virtual int __stdcall m1() = 0;
    virtual int __stdcall m2() = 0;
    virtual int __stdcall m3() = 0;
    virtual int __stdcall m4() = 0;
    virtual int __stdcall m5() = 0;
    virtual int __stdcall m6() = 0;
    virtual int __stdcall m7(int, int, int, int *, int) = 0;
};

struct Dood2 {
    LOMX_D_Dood2
    Surf *a;
    int b;
    int c;
    int d;
    int e;
    int f495a40();
    void f495a90();
};

struct E2Cl2 {
    int f4c13a0(int *q);
};

struct __attribute__((aligned(8))) E2Cm {
    int a0;
    char lom_gap_0[4]; int a4;
    char lom_gap_1[4]; int a8;
    int ac;
    int a10;
    int a14;
    int a18;
    int a1c;
    int a20;
    int a24;
    int a28;
    void f4bf4c0(int p, E2Cx *x);
    void f4bf640(int a);
    void f4bf760(int p);
    int f4bf800(int *out, int k);
    int f4bf8d0(int k, int *o);
};

struct G10Bt {
    unsigned char pad00[1676];
    char lom_gap_0[236]; G6Dds *surf;
    char q[10052];
    char lom_gap_1[524]; int w;
    int h;
    char r[131608];
    char lom_gap_2[92]; int on;
    void f504b80();
    void f504c30();
};

struct G10Fq {
    unsigned char pad00[616];
    int a;
    int b;
    unsigned char pad270[8];
    void f4fe590();
    void f504fb0(int, int);
    char * f505110(int, int);
};

struct G10Fz {
    void f4f1b50(void *, int);
};

struct G10Fz_2 {
    void f4f1b70(void *, int);
};

struct G10Sf {
    unsigned char pad00[636];
    int f27c;
    unsigned char pad280[10604];
    int f2bec;
    unsigned char pad2bf0[524];
    int z;
    unsigned char pad2e00[131316];
    int f22ef4;
    int f22ef8;
    signed char f22efc;
    unsigned char pad22efd[9243];
    G5Win2 *f25318;
    unsigned char pad2531c[1119];
    char buf[100];
    unsigned char pad257df[1];
    int f257e0;
    unsigned char pad257e4[804];
    int f25b08;
    int f25b0c;
    unsigned char pad25b10[76];
    Font_2 *f25b5c;
    unsigned char pad25b60[200];
    int f25c28;
    void f500da0(int a);
    int f5043f0(int key, int mod, int up);
    void f4fe590();
};

struct G10Sn {
    unsigned char pad00[620];
    unsigned hwnd;
    char q[151724];
    void f5047e0(char *, char *, int);
};

struct G10Stk {
    unsigned char pad00[276];
    char lom_gap_0[4]; int base;
    int **sp;
    int f4f55d0(int a, int b, int *out, int c);
    int f4f5660(int *);
};

struct G10Td {
    unsigned char pad00[152984];
    char lom_gap_0[1744]; int n;
    int cap;
    G10Sl2 *tab;
    int f5004f0(int);
};

struct G11Ch {
    virtual int v0() = 0;
    virtual int v1() = 0;
    virtual int v2() = 0;
    virtual int v3() = 0;
    virtual int v4() = 0;
    virtual int v5() = 0;
    virtual int v6() = 0;
    virtual int v7() = 0;
    virtual int v8() = 0;
    virtual int v9() = 0;
    virtual int v10() = 0;
    virtual int v11() = 0;
    virtual int v12() = 0;
    virtual int v13() = 0;
    virtual int v14() = 0;
    virtual int v15() = 0;
    unsigned char pad04[24];
    char lom_gap_0[24]; int f1c;
    char lom_gap_1[4]; char q[8];
    char lom_gap_2[8]; int f28;
    char lom_gap_3[4]; unsigned char pad2c[4];
    char lom_gap_4[4]; unsigned w30;
    char lom_gap_5[4]; unsigned char pad34[20];
    char lom_gap_6[20]; int f48;
    char lom_gap_7[4]; int n4c;
    char lom_gap_8[4]; unsigned char pad50[4];
    char lom_gap_9[4]; unsigned f54;
    char lom_gap_10[4]; unsigned char pad58[108];
    char lom_gap_11[100]; unsigned char rec[76];
    char lom_gap_12[44]; unsigned char pad110[1064];
    char lom_gap_13[616]; int w538;
    G11Nd * f4102e0(int *);
    int f419460();
    int f51c170();
};

struct G11Ck {
    unsigned char pad00[104];
    int cur;
    int f6c;
    D2El14 *arr;
    int cnt;
    unsigned char pad78[64];
    int fb8;
    int fbc;
    int fc0;
    int fc4;
    int fc8;
    int fcc;
    int fd0;
    int fd4;
    int fd8;
    int fdc;
    Cq421 * f4c6fb0();
    void f51b8b0();
    G11Ch * f51bd00(G11Ch *);
    D5It * f51bd40(int, D5It *);
    int f51c100(G11Obj *o);
    int f51c9b0(int i);
    void f51cab0(Region2 *o, unsigned mask, int *a, int *b, int *c);
    void f51cb30(Region2 *o, Region2 *p, int *a, int *b, int *c);
    void f51cd20(int id);
    void f51d6b0(GameScript *vm, unsigned tag, lom_svpay payload, int arg);
    int f51d580(void *);
};

struct __attribute__((aligned(8))) G11D {
    unsigned char pad00[184];
    char lom_gap_0[68]; int v;
    int f51d560();
    void f51d570(int v);
};

struct G11Gr2 {
    unsigned char pad00[104];
    int w[800];
    int f5080d0(int, int, int);
};

struct G11Gr3 {
    unsigned char pad000[44];
    int f2c;
    int f30;
    unsigned char pad034[12];
    int f40;
    unsigned char pad044[36];
    int c[16][50];
    int a[16];
    char slots[2176];
    int owner;
    unsigned char pad15ac[20];
    int f15c0;
    unsigned char pad15c4[4];
    int f15c8;
    int f15cc;
    int f15d0;
    int f15d4;
    int f15d8;
    unsigned char pad15dc[1676];
    void f42d4f0();
    void f4bb0c0(int a);
    void f4bb0e0(int a);
    void f4bb140(LOM_VPI a);
    void f4bb160(int a);
    void f4bb180();
    void f4bb460();
    int f4bb560();
    int f4bb5a0();
    int f4bb660();
    void f4bb770();
    int f4bb7b0(int, int, int, int);
    void f4bbe50();
    void f4bbf20(int a);
    void f4bbf80(int a, int b, int c);
    void f4bc910();
    int f4bc950(int a, int b);
    void f4bc970(GameScript *, int, lom_svpay);
    void f4bca80();
    void f4bcb00();
    void f4bcb20();
    void f4bcb40(LOM_VPI a);
    int f4bcb60(int i);
    int f4bcb90(int i);
    int f4bd210(LOM_VPI);
    int f4bd5b0(int i);
    void f4bdad0(int *p);
    int * f4bdca0(int i, int kind);
    int f4bddd0(int, int, int *);
    int f4bde00(int, int, int);
    int f4bded0();
    int f4bdf10();
    int f4bdf60(int k);
    int f4be0c0(int k);
    int f4be140(int);
    void f4bee00();
    int f4bfd00(int a);
    int f4bfd10(int a);
    int f4bfd20(int a);
    int f4bfd30(int);
    int f4c0020(int *o);
    int f4c0110(int k);
    void f4c0780(GameScript *, unsigned int, int *);
    int f4c08c0(int u, int idx);
    void f4c1060(int *d);
    void f4c10e0();
    void f506e30();
    int f508150();
    int f5119b0();
    int f512240(int);
    int f5122a0(int);
    unsigned char * f523350(int s);
    void f4bbb70(int *, int *);
    void f4bde30();
    int f4bfdf0();
    int f512300(int, int);
};

struct G11Gr4 {
    unsigned char pad00[104];
    int w[800];
    int f508190(int a);
};

struct G11HA {
    LOMX_D_G11HA
    int v[10];
    int w[13];
    int f5c;
    int f60;
    void f49f200();
    G11HA * f49f230();
    int f49f240(void *fp);
    int f49f2a0(void *fp);
    int f49f300(int a);
    void f49f320(int i, int d, int lim);
    void f49f370(int i, int x, int lim);
    void f49f3c0(int lim);
    void f49f410(int a);
};

struct G11Hd_3 {
    unsigned char pad00[132];
    G11En *list;
    void f50a520(GameScript *, unsigned int, int *);
};

struct G11N {
    int a0;
    int a4;
    unsigned char pad08[8];
    int f10[6];
    unsigned char pad28[60];
    int f64;
    int cur;
    int n;
    unsigned char pad70[72];
    int fb8;
    int fbc;
    void f51bc40();
    void f51bc80();
    void f51bcc0();
    G11Ob * f51bd20(void *);
    void f51c1e0();
    void f51c220();
    void f51c260();
    void f51c2a0();
    void f51c2e0();
    void f51c320();
    void f51c440();
    void f51c480();
    void f51c4c0(G11Ob *);
    void f51c540();
    void f51c5d0();
    void f51c610();
    void f51c650();
    void f51c6b0();
    int f51d200(D2Sv *, int);
    void f51f440(D2Fp *p);
    void f51f4f0(int c);
    void f51fe70(D2Cmd *c);
    Cq421 * f4c6fb0();
    void f51cd20(int);
    int f51d580(int *);
};

struct __attribute__((aligned(8))) G11Qg {
    int w[5];
    int f50a030(int, int *);
char lom_gap_0[20]; };

struct G11S {
    unsigned char pad00[7268];
    int f51c940(int c, int a);
};

struct G11S_2 {
    unsigned char pad00[7268];
    int f51c960(int b);
};

struct G11Sa {
    int f505970(int a, int b);
};

struct G11Sb_3 {
    int f5059a0(int a, float b);
};

struct G11Sc_2 {
    int f5059d0(int a, int *out);
};

struct G11Sd {
    int f505a00(int, int *);
};

struct __attribute__((aligned(8))) G11Se {
    unsigned char pad00[143460];
    char lom_gap_0[856]; int v;
    int f505a30(int);
};

struct __attribute__((aligned(8))) G11Sf {
    unsigned char pad00[143460];
    char lom_gap_0[856]; int v;
    int f505a50(int *buf);
};

struct __attribute__((aligned(8))) G11Sl {
    unsigned char pad00[16];
    char lom_gap_0[16]; int w[22];
    int f51fe20(int b, int a);
    int f51fe50(int a);
char lom_gap_1[48]; };

struct G11Vh {
    unsigned char pad00[143504];
    char lom_gap_0[896]; GameScript *vm;
    char * f505f50(unsigned *a);
};

struct G12Tl {
    G9Ln *h0;
    G9Lm *h1;
    G12Tl * f4ef2c0();
    void f4ef2d0();
    void f4ef2e0();
    int f4ef4f0(G9Pk *src, int a, int b);
    int f4ef5b0(G9Pk *src);
    void f530ac0();
    void f4ef4f0(char *, ScriptValue);   
};

struct G12Z11 {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    void f530540(char c);
    int f5305b0(int);
};

struct G1DS10 {
    unsigned char pad00[28];
    char lom_gap_0[20]; Item *head;
    void f428ba0(GameScript *, unsigned int, int *);
};

struct G1DS6 {
    void f428860(GameScript *, unsigned int, int *);
};

struct G1DS7 {
    unsigned char pad00[28];
    char lom_gap_0[20]; Item *head;
    void f428a30(GameScript *, unsigned int, int *);
};

struct G1DS8 {
    unsigned char pad00[28];
    char lom_gap_0[20]; Item *head;
    void f428ad0(GameScript *, unsigned int, int *);
};

struct G1DS9 {
    unsigned char pad00[28];
    char lom_gap_0[20]; Item *head;
    void f428b40(GameScript *, unsigned int, int *);
};

struct G2eU {
    unsigned char pad00[72];
    char lom_gap_0[72]; EntR *grp;
    void f448f50(int a);
};

struct __attribute__((aligned(8))) G3DDir {
    unsigned char pad00[88];
    char lom_gap_0[4]; float x;
    float y;
    float z;
    void set(float a, float b, float c);   
};

struct G3DLt {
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
    unsigned char pad04[80];
    int f54;
    unsigned char pad58[12];
    int f64;
    unsigned char pad68[16];
    int f78;
    void set(int);  
};

struct G3FLt {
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
    unsigned char pad04[68];
    float f48;
    unsigned char pad4c[88];
    float fa4;
    unsigned char pada8[16];
    float fb8;
    float fbc;
    unsigned char padc0[8];
    float fc8;
    float fcc;
    unsigned char padd0[16];
    float fe0;
    void rot(float a);   
};

struct G3FLtC {
    unsigned char pad004[72];
    float f4c;
    unsigned char pad050[148];
    float fe4;
    unsigned char pad0e8[4];
    float fec;
    unsigned char pad0f0[8];
    int ff8;
    unsigned char pad0fc[8];
    float f104;
    unsigned char pad108[4];
    float f10c;
    unsigned char pad110[16];
    int f120;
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
    void rot(float a);   
};

struct G3KGrid {
    void f468320(int, int, int, int, int, unsigned int, int);
    int f4a73e0(int, int, int);
    int f4ede30(int, int);
};

struct G3USub {
    int x;
    int y;
    int w;
    int h;
    int id;
    int f493840(Surf *src, int px, int py, int a4, int a5);
    int f493960(int *r, int px, int py);
    int f493a00(int *r, int px, int py) __asm__("__ZN4G6Sc7f493a00EPiii");
    unsigned f493a70();
};

struct G4CBq {
    int f47b570(unsigned int, int, int);
    int f47b6d0();
    int f47b7b0(int a);
};

struct __attribute__((aligned(8))) G4CE {
    int a[52];
    G4CE * f47a730();
    void f47a770();
    void f47ac30(int a);
char lom_gap_0[16]; };

struct __attribute__((aligned(8))) G4CSf {
    unsigned char pad00[4972];
    char lom_gap_0[448]; int f136c;
    int f1370;
    unsigned char pad1374[64];
    char lom_gap_1[20]; int f13b4;
    void f479a00(int a);
    void f479b40(int v);
    void f479c30(int v);
    void f479d10(int a);
};

struct G5Arr {
    LOMX_D_G5Arr
    int cap;
    int cnt;
    G5E12 *p;
    int fl;
    int f486b80(int n);
    int f486c50(int);
    void f49a220();
    int f49a270(int cnt);
    int f49a340(G6Hk *k);
    void f49a3e0(int a);
    int f49a410(G6Hk *out, int key);
    int f49a470(int key);
};

struct G5Gs84 {
    int f481820(int);
};

struct __attribute__((aligned(8))) G5GsAA {
    unsigned char base_GameState[143564];
    void f484f40(void *, unsigned int, int *);
char lom_gap_0[25380]; };

struct __attribute__((aligned(8))) G5GsAQ {
    unsigned char base_GameState[143564];
    int f4896e0(int, int);
char lom_gap_0[25380]; };

struct __attribute__((aligned(8))) G5GsAR {
    unsigned char base_GameState[143564];
    int f489710(int);
char lom_gap_0[25380]; };

struct __attribute__((aligned(8))) G5GsY {
    unsigned char base_GameState[143564];
    void f484dc0(int);
char lom_gap_0[25380]; };

struct G5Tab {
    int cap;
    int n;
    int *arr;
    int f486d30(int);
};

struct G5Tab2 {
    int cap;
    int n;
    int *arr;
    int f486d90(int);
};

struct __attribute__((aligned(8))) G6Sh {
    unsigned char pad00[632];
    char lom_gap_0[232]; unsigned char sa[84];
    int f498cb0(void *, int);
char lom_gap_1[84]; };

struct G6Tx {
    LOMX_D_G6Tx
    int x;
    int y;
    char *text;
    int len;
    int n10;
    Font_2 *font;
    unsigned char pad18[4];
    unsigned char fl;
    unsigned char pad1d[3];
    int cur;
    int a24;
    int a28;
    int a2c;
    int a30;
    int a34;
    void f497770(Surf *o, int a, int b);
    int f4978f0();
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

struct __attribute__((aligned(8))) G6Xx {
    unsigned char pad00[72];
    char lom_gap_0[72]; int idx;
    void f498e70(int *a, int *b, char *c, char *d);
};

struct __attribute__((aligned(8))) G7Gs {
    unsigned char base_GameState[143564];
    void f49fb50(GameScript *vm, unsigned tag, lom_svpay p);
    int f4a1a30();
    int f4a1ad0(char *pkt);
char lom_gap_0[25380]; };

struct G7Ks {
    unsigned char pad00[19244];
    SNet *n4b2c;
    unsigned char pad4b30[68];
    int slot[8];
    int f4b4630(int key);
    int f4b6030(int);
    void f4b6050();
};

struct G7Lv3 {
    void f4b1c20(char, char, int);
};

struct G7Nm {
    void f4b3620(char *s, int f);
};

struct G7Pr {
    unsigned char pad00[564];
    int f4ab250(char *, char *);
};

struct G7Rec {
    LOMX_D_G7Rec
    char b0;
    unsigned char pad01[3];
    int w4;
    int w8;
    int wc;
    int w10;
    int w14;
    int w18;
    void f4a1e00(char c);
    void f4a1e10();
};

struct G8Ar {
    int cap;
    int cnt;
    G8Qe *data;
    void f4c3c80();
    void f4c3c90();
    int f4c3ce0(int n);
    void f4c3db0(int *s);
    int f4c3ea0(int v);
    int * f4c3ed0(int i);
    int f4c3ef0(int, char);
    int f4c3f20(int i);
    int f4c3fa0(void *fp);
    int f4c4010(void *fp);
    void f4c4060(int, lom_svpay, GameScript *);
};

struct G8Ax {
    LOMX_D_G8Ax
    int cap;
    int cnt;
    G8Qe *data;
    int f4c3de0(int, char);
    void f4c3db0(int *);
};

struct G8Gc {
    int f4c0300(int p);
};

struct G8Pa {
    int cap;
    char lom_gap_0[4]; int cnt;
    int *data;
    G8Pa * f4c3990();
    void f4c39a0();
    void f4c39b0();
    int * f4c3b00(int i);
    int f4c3b20(int a);
    int f4c3b60(int i);
};

struct G8Qb {
    int a;
    char b;
    unsigned char pad05[3];
    G8Qb * f4c3ba0();
    G8Qb * f4c3bb0(int x, char y);
    void f4c3bd0(char y);
    char f4c3be0();
};

struct G9Cy {
    int f4ed190(int, int);
};

struct G9Jo {
    unsigned char pad00[196];
    int f4e91a0();
};

struct __attribute__((aligned(8))) G9Sc {
    unsigned char pad00[88];
    char lom_gap_0[8]; int v0[16];
    int v1[16];
    int v2[16];
    int v3[16];
    int v4[16];
    int w198;
    void f4c5340();
    void f4c5370(char *e);
    void f4c5490(int i);
    void f4c57c0(unsigned int, int *, GameScript *);
    void f4c57e0(unsigned int, int *, GameScript *);
};

struct G9Sq {
    unsigned char pad00[5544];
    int f15a8;
    int f15ac;
    int f15b0;
    unsigned char pad15b4[44];
    void f4ee920(int c, int b, int a);
};

struct GS2 {
    unsigned char base_GameState[143564];
    void f4f0780(const int *);
};

struct GameScript {
    LOMX_D_GameScript
    lom_iptr files[20];
    ScriptValue *stack;
    int sp;
    int stack_limit;
    ScriptDict **dict_stack;
    int dict_top;
    int dict_capacity;
    int unk_68;
    int exit_flag;
    int quit_flag;
    NameRec *name_root;
    int name_next;
    int name_capacity;
    NameRec **names;
    AllocNode *alloc_list;
    int f88;
    int percent_comment;
    int error_code;
    ScriptValue cur_token;
    ScriptValue undef_name;
    int error_aux;
    ScriptValue trace[100];
    int trace_aux[100];
    int trace_index;
    char path_55c[260];
    char path_660[260];
    char path_764[260];
    void *file_868;
    int f86c; lom_iptr f870; lom_iptr f874; int f878; int  f87c;
    char error_source_file[260];
    char error_description[200];
    int error_line;
    int error_column;
    int unk_a54;
    ScriptValue error_operator;
    int unk_a60;
    lom_iptr unk_a64;
    int tab_width;
    int fa6c;
    lom_iptr fa70;
    lom_iptr fa74;
    int cnt;
    int string_bytes;
    int dict_bytes;
    int array_bytes;
    int fa88; int fa8c;
    int name_bytes;
    int fa94; int fa98;
    int alloc_bytes;
    char unk_aa0[4];
    void raise_error(int c);   
    ScriptValue pop();  
    void push(unsigned tag, lom_svpay payload);   
    int reset();   
    int pop_int(int *out);   
    void impl_dir();   
    void impl_file();   
    void impl_closefile();   
    void impl_read();   
    void impl_write();   
    void impl_readline();   
    void impl_aload();   
    void impl_astore();   
    void impl_bitshift();   
    void impl_sqrt();   
    void impl_cos();   
    void impl_sin();   
    void impl_tan();   
    void impl_atan();   
    void impl_and();   
    void impl_not();   
    void impl_or();   
    void impl_xor();   
    void impl_type();   
    void impl_cvi();   
    void impl_cvn();   
    void impl_cvr();   
    void impl_cvf();   
    int len_ctl1(const char *);  
    void impl_cvs();   
    void impl_cvlit();   
    void impl_cvx();   
    void impl_xcheck();   
    void impl_length();   
    void impl_copy();   
    void impl_neg();   
    void impl_abs();   
    void impl_load();   
    void impl_clear();   
    void impl_count();   
    void impl_if();   
    void impl_ifelse();   
    void impl_loop();   
    void impl_repeat();   
    void impl_for();   
    void exec_value(ScriptValue);  
    void exec_checked(unsigned tag, lom_svpay p, int n);   
    void impl_forall();   
    void impl_sort();   
    void impl_rand();   
    void impl_increment();   
    void impl_decrement();   
    void impl_undef();   
    void impl_protectdict();   
    void impl_unprotectdict();   
    void impl_array();   
    void impl_dict();   
    void impl_string();   
    void push_true();   
    void impl_debug();   
    char * f4d1a80(unsigned a, int b, int c);
    void print_helper(int arg);   
    void impl_print();   
    GameScript * f4d2160(int a, int b);
    void f4d2180(int a, int b);
    int release_value(unsigned int, lom_svpay);  
    int free_block(void *block);   
    void f4d2ec0(G9Nm *n);
    void f4d2f40(G9Val *out, char *s);
    void * alloc(int);  
    int tag_eq(int, int);  
    ScriptDictEntry * dict_find(ScriptDict *d, unsigned tag, lom_iptr key);   
    ScriptDictEntry * dict_find_stack(unsigned tag, int key);   
    void replace_array(ScriptArray *a, const ScriptValue *old, const ScriptValue *nw);   
    int bind_array(unsigned tag, ScriptArray *a);   
    void exec_native(unsigned tag, lom_svpay payload);   
    void exec_array_end(unsigned tag, lom_svpay payload);   
    void exec_proc_end(unsigned tag, lom_svpay payload);   
    void exec_dict_end(unsigned tag, lom_svpay payload);   
    void impl_seterrorproc();   
    void impl_geterrorproc();   
    void f4d3f20(const char *path);
    void f4d4060();
    void set_error_message(char *msg) __asm__("__ZN4G9Sx7f4d41c0EPc");
    void script_report_4d4550() __asm__("__ZN4E3Gs20script_report_4d4550Ev");
    int tag_text(int c, int v);   
    void report();   
    void run_string(const char *);  
    int f4d4a10(unsigned *key);
    void f4d4b10(G9Sw *out, unsigned *key);
    void f4d57c0(D4Val v);
    void f4d5aa0(G9Val *out, int n);
    void f4d5c10(const char *);
    void f4d5c70(int);
    char * f4d5ca0(int *, int, int *, int *);
    int f4d5f20(unsigned int, int, int *);
    int f4d5fa0(void *a, int *fp);
    void f4ecc30(int v);
    int f4f2050();
    void a(int, int, int);
    void a();
    void e();
    void throw_error(int code)
    {
        error_code = code;
        report();
        error_code = 0;
        error_aux = 0;
    }
    ScriptValue pop_inline()
    {
        ScriptValue v;
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            v = s[n - 1];
            return v;
        }
        throw_error(6);
        v.tag = 0;
        return v;
    }
    void exec_checked(ScriptValue, int);   
    void exec_value(unsigned int, int);   
    D4Val * pop(ScriptValue *);   
    void push(ScriptValue);   
};
#ifdef __LP64__
static_assert(__builtin_offsetof(GameScript, f88) == 240, "");
static_assert(__builtin_offsetof(GameScript, percent_comment) == 244, "");
static_assert(__builtin_offsetof(GameScript, fa88) == 3664, "");
static_assert(__builtin_offsetof(GameScript, fa8c) == 3668, "");
static_assert(__builtin_offsetof(GameScript, name_bytes) == 3672, "");
static_assert(__builtin_offsetof(GameScript, fa94) == 3676, "");
static_assert(__builtin_offsetof(GameScript, fa98) == 3680, "");
static_assert(__builtin_offsetof(GameScript, alloc_bytes) == 3684, "");
#endif

struct Game_2 {
    unsigned char base_GameState[143564];
    void f488660(short, short);
};

struct Group {
    unsigned char pad00[1508];
    unsigned char bk[160];
    void f498480(G6It *key, int *pb, int *pp, char *p5, char *p4);
    int f498500(G6It *item, int idx);
    int f498630(G6It *key);
    void f4986b0();
    int f498720(int a);
    int f498770(int, int, lom_svpay, GameScript *);
    int f498830(int a);
    int f498880(int idx);
    int f498aa0(int b, int a);
    int f4988d0(int);
    int f498900(int, int, int, int, unsigned int);
};

struct HelpPanels {
    void uncheck_all();
};

struct Hook {
    int f4a44f0(void *, int);
    int f4a4510(void *, int);
};

struct LfVM : GameScript {
    int f43d6f0(LOM_VPI);
};

struct ListA {
    NodeA_2 *head;
    NodeA_2 *pool;
    int cnt;
    int mode;
    void f40d580();
    int f40d5f0(NodeA_2 *src, int at);
    int f40d660(int id);
    NodeA_2 * f40d6e0();
    void f40d760(void *);
    void f40d770(GameScript *vm, int v);
    int f40d8f0(int *fp);
    int f40d9f0(int *fp);
    void f40e040();
    int f40e0b0(G1CNodeB *src, int at);
    int f40e120(int id);
    G1CNodeB * f40e1a0();
    void f40e220();
    void f40e250(void *param, int id);
    int f40e3e0(int *fp);
    int f40e4e0(int *fp);
};

struct Mis {
    int fx;
    ScriptValue v0;
    ScriptValue v1;
    ScriptValue v2;
    ScriptValue v3;
    int fi;
    int f28;
    int f2c;
    int f30;
    Mis * init();  
};

struct Mount {
    LOMX_D_Mount
    ScriptValue a;
    ScriptValue b;
    ScriptValue c;
    int a18;
    int a1c;
    int a20;
    int a24;
    int a28;
    int a2c;
    Mount * f4b0a10();
};

struct Mp2 {
    unsigned char base_Map[2108];
    int f4a6ff0(int, unsigned int, int);
};

struct Mus {
    G7Ifc *s;
    void *fp;
    void f4b32c0();
    int f4b3320(char *name);
    int f4b3580(char *name, int a);
};

struct Net_3 {
    int f4b4970();
    void f4b6520(int);
    void f4b6f50(int);
    void f4b7410(int a, int b, int c);
    char * f4b9570(int, int);
    void * m(int, int);
};

struct Net_4 {
    unsigned char pad00[19244];
    SNet *o;
    int f4b30;
    int f4b4560();
    void f4b45f0();
    int f4b6200(int a);
    int f4b64d0();
    void f4b6af0(int a);
    int f4b7bf0();
};

struct Obj {
    int f46bfc0();
    int f46c1f0();
    void f46c3f0(int *s, int x, int y);
    void f(int);
};

struct OffPair {
    int a;
    int b;
};

struct OgMp {
    unsigned char pad00[104];
    int n;
    void f(int a, int b);   
    int t(int, int);
    void u(int, int, int, int);
    void f4a0a00(int, int);
    void f4a0a90(int, int);
};

struct QuestLog {
    void clear();
};

struct W4c1Sm {
    int f00;
    unsigned char pad04[740];
    int f2e8;
    int f52c8a0();
    void f52c930();
    void f52c990();
    void f52ccf0();
    void f52cd50();
    int f52d040(void *);
    int f52d090(void *);
    int * f52d240();
    int f52dda0(S12Tsp *a);
    void f52e9e0();
    void f52ea30();
    void f52ea80();
    void f52eaf0();
    void f52eb40();
    void f52ed80();
    void f52ee90();
    void f52efa0();
    void f52f240();
    void f52f4e0();
    void f52fcf0();
    void f52fd60();
    void f52fdc0();
    void f52fe20();
    void f52fe80();
    void f52fee0();
    int f530200(int **pp, int *pi);
    void f530390();
    int f530420();
    int f52d0e0();
    int f52d140();
    int f52d1d0();
};

struct Rec : W4c1Sm {
    int f52b6f0(int, unsigned int);
    void f52bc40();
    EntR * f52be20();
    void f52c9f0();
    void f52cb40();
    void c();
};

struct Reg4 {
    void reg(int *);
};

struct ResMgr {
    unsigned char pad00[152344];
    G10Sl2 *c;
    void f4fd740();
    void f4fdc40();
    void * get(int id);   
    void f5000f0(int a);
    struct EngDialog * lookup(int id);   
    int f500dd0(int a, int b, LOM_VPI d, LOM_VPI e);
    void f5047d0(const char *);
    int f505110(int, int);
    int f505a70();
    int f505a90();
    char * f505f10();
    char * f505f30(void *, int, int);
    int f51b9b0();
    void f52cef0(int a, int b);
    void m(char *);
    int f505970(int, int);
    int f5059a0(int, float);
    void f51a860(int, int);
};

struct S12Script : GameScript {
    int pop_short(short *);
    int f43dc30(short *);
};

struct Scr {
    void *h;
    void f4c97c0();
    void f4c97d0();
    int f4c9810();
    int f4c9830(void *inst, void *parent);
    void f4c9900();
    void f4c9930();
    void f4c9970();
    int f4c9990(const char *);
};

struct ScriptWin {
    void clear4c9970();
};

struct Sel {
    int state;
    unsigned char pad004[740];
    int f2e8;
    unsigned char pad2ec[276];
    int f52c720(int v);
    int f52d0e0();
    int f52d110();
    int f52d140();
    int f52d160();
    int f52d190();
    int f52d1d0();
    int f52d6f0(int v);
    void f530500();
    void f52b6f0(int, int);
    int * f52d240();
    void f530390();
};

struct Sliders {
    int * f492790(int);
};

struct SlotR {
    LOMX_D_SlotR
    int x00[5];
    int x14;
    int x18;
    int x1c;
    int key;
    unsigned char pad24[40];
    void f526ea0();
    int f529200(int a, int b);
};

struct SlotS {
    int w[19];
    int f527820(int def);
    struct G1CLinkT * f529140();
    int f52b110();
    int f52b210();
};

struct SpRec {
    unsigned char pad00[12];
    int kind;
    unsigned char pad10[56];
    int f48;
    int f4efeb0();
};

struct SpellDef {
    void f4f1310(void *, int);
    void f4f1330(void *, int);
};

struct Vec {
    int cap;
    int cnt;
    int *data;
    int f478070(int);
};

struct VmObj {
    unsigned char pad00[736];
    float ang;
    int idx;
    void f4a6400(float a);
};

struct VmObj_10 {
    void f(int, int);  
};

struct VmObj_11 {
    int n;
    int cap;
    Ui_5d2d10 *arr;
    int f(void *);  
};

struct VmObj_12 {
    void f4bde30();
};

struct VmObj_13 {
    void f4bf000(GameScript *vm, unsigned tag, lom_svpay p);
};

struct VmObj_14 {
    int f4bfdf0();
};

struct VmObj_15 {
    int * f4927c0(int);
};

struct VmObj_16 {
    int f4988d0(int a);
};

struct VmObj_17 {
    char * f4927f0(int);
};

struct VmObj_18 {
    int * f4928e0(int);
};

struct VmObj_19 {
    void f498900(int a, int b, int c, int d, int e);
};

struct VmObj_2 {
    bool f410cf0(void *, int);
};

struct VmObj_3 {
    bool f410d10(void *, int);
};

struct VmObj_4 {
    bool f410d30(void *, int);
};

struct VmObj_5 {
    bool f410d50(void *, int);
};

struct VmObj_6 {
    void f(int a, int b);   
    int t(int, int);
    void u(int, int, int, int);
};

struct VmObj_7 {
    void f(int a, int b);   
    int t(int, int);
    void u(int, int, int, int);
};

struct VmObj_8 {
    unsigned char pad00[18476];
    void make(W4c4Ms *m);   
};

struct VmObj_9 {
    void f(int, int);  
};

struct W2Ar {
    int f521ed0();
    int f521fc0();
    int f525f10();
    int f525f20();
    void f525f80(int a);
    int f527860();
    int f5278b0();
};

struct W2Wrap {
    void f518580(int a);
};

struct W3a3MemStat {
    char *name;
    int *val;
};

struct W4a1B4841b0 {
    void f4841b0();
};

struct W4a2WC {
    int a;
    int b;
    int c;
};

struct W4a3B44c8f0 {
    void f44c8f0();
};

struct W4a3B4c6ad0 {
    void f4c6ad0();
};

struct W4b1_40f070 {
    void f40f070(W4b1_Notice *);
};

struct W4b4AI {
    int f51c9e0(int a, int b);
    void f51ca10(int a, int b, int *land, int *water, int *air);
    int f51d580(char *city);
    void f51d6b0(GameScript *, unsigned int, lom_svpay, int);
};

struct W4c2Ac {
    unsigned char pad00[420];
    int ox;
    int oy;
    unsigned char pad1ac[131328];
    short **rows;
    int h;
    int w;
    void f51ab30(int a, int b, int c, int d);
    void f51ab90();
    void f51a860(int, int);
};

struct W4c2Pf {
    int a;
    int b;
    int c;
    int f4b02a0();
};

struct W4c4B4a2da0 {
    void f4a2da0(W4c4Lt *p);
};

struct __attribute__((aligned(8))) W4c4Rp {
    char b0[3344];
    char lom_gap_0[68]; int d10;
    int d14;
    int d18;
    int d1c;
    char b1[2184];
    char lom_gap_1[260]; int l15a8;
    void repoBody();
    void f4c05c0();
};

struct W4c5B4ea340 {
    void f4ea340(int a, int b, int c, int d);
};

struct W4c5B4ea470 {
    int * f4ea470(int *o, int a, int b);
};

struct W4c5U420970 {
    int f420970();
    int f426a10();
};

struct __attribute__((aligned(8))) W4c6Lo {
    unsigned char base_LocObs[444];
    int f4acea0(int a, int b);
    int f521c70(int a, int b);
char lom_gap_0[36]; };

struct W4c6Lr {
    void f529e40(int r, int idx, int *a, int *b);
};

extern OffPair g_5564b8[];
extern OffPair g_5564d0[];
extern W3a3MemStat g_55e7f0[39];
extern W3a3MemStat g_55e928[39];
extern ScriptValue g_5787c8;
extern ScriptValue g_5787d0;
extern ScriptValue g_5789c0;
extern ScriptValue g_5789c8;
extern ScriptValue g_5789d8;
extern ScriptValue g_578a60;
extern ScriptValue g_578a68;
extern ScriptValue g_578a70;
extern ScriptValue g_578a78;
extern ScriptValue g_578f58;
extern ScriptValue g_579068;
extern ScriptValue g_579070;
extern ScriptValue g_579078;
extern ScriptValue g_5792a8;
extern ScriptValue g_579350;
extern ScriptValue g_579360;
extern W4a2WC g_583270;
extern Hook *g_583898;
extern ScriptValue g_5843e8;
extern ScriptValue g_5843f0;
extern ScriptValue g_5843f8;
extern ScriptValue g_584400;
extern ScriptValue g_584408;
extern ScriptValue g_584410;
extern ScriptValue g_584428;
extern ScriptValue g_584430;
extern ScriptValue g_584438;
extern ScriptValue g_584488;
extern ScriptValue g_5844c0;
extern GameScript *g_5845ec;
extern ScriptValue g_584730;
extern ResMgr g_584ae8;
extern ScriptValue g_584c98;
extern ScriptWin g_584d60;
extern Dev *g_58517c;
extern ScriptValue g_5869e8;
extern ScriptValue g_5a799c;
extern ScriptValue g_5a79a4;
extern GameScript *g_5a7b78;
extern ScriptValue g_5a7b8c;
extern ScriptValue g_5a7b94;
extern ScriptValue g_5a7b9c;
extern ScriptValue g_5a7ba4;
extern ScriptValue g_5a7bac;
extern ScriptValue g_5a7bc4[45];
extern ScriptValue g_5a7bcc;
extern ScriptValue g_5a7be4;
extern ScriptValue g_5a7bec;
extern ScriptValue g_5a7bf4;
extern ScriptValue g_5a7bfc;
extern ScriptValue g_5a7c3c;
extern ScriptValue g_5a7c44;
extern ScriptValue g_5a7c5c;
extern ScriptValue g_5a7c64;
extern ScriptValue g_5a7c6c;
extern ScriptValue g_5a7c7c;
extern ScriptValue g_5a7c84;
extern ScriptValue g_5a7c8c;
extern ScriptValue g_5a7c94;
extern ScriptValue g_5a7c9c;
extern ScriptValue g_5a7ca4;
extern ScriptValue g_5a7cac;
extern ScriptValue g_5a7cb4;
extern ScriptValue g_5a7cbc;
extern ScriptValue g_5a7cc4;
extern ScriptValue g_5a7ccc;
extern ScriptValue g_5a7cd4;
extern ScriptValue g_5a7cdc;
extern ScriptValue g_5a7ce4;
extern ScriptValue g_5a7cec;
extern ScriptValue g_5a7cf4;
extern ScriptValue g_5a7d04;
extern ScriptValue g_5a7d0c;
extern ScriptValue g_5a7d14;
extern ScriptValue g_5a7d1c;
extern ScriptValue g_5a7d24;
extern ScriptValue g_5a7d2c;
extern ScriptValue g_5a7d34;
extern ScriptValue g_5a7d44;
extern ScriptValue g_5a7d4c;
extern ScriptValue g_5a7d54;
extern ScriptValue g_5a7d5c;
extern ScriptValue g_5a7d64;
extern ScriptValue g_5a7d6c;
extern ScriptValue g_5a7d74;
extern ScriptValue g_5a7d7c;
extern ScriptValue g_5a7d84;
extern ScriptValue g_5a9e44;
extern ScriptValue g_5a9e4c;
extern ScriptValue g_5aa120;
extern ScriptValue g_5aa158;
extern ScriptValue g_5aa160;
extern ScriptValue g_5aa168;
extern ScriptValue g_5aa170;
extern ScriptValue g_5aa178;
extern ScriptValue g_5aa180;
extern ScriptValue g_5aa188;
extern ScriptValue g_5aa190;
extern ScriptValue g_5aa198;
extern ScriptValue g_5aa1a0;
extern ScriptValue g_5aa1a8;
extern ScriptValue g_5aa1b0;
extern ScriptValue g_5aa1bc;
extern ScriptValue g_5aa1c4;
extern HelpPanels g_5aa1f0;
extern ScriptValue g_5aa1fc;
extern ScriptValue g_5aa204;
extern ScriptValue g_5aa20c;
extern ScriptValue g_5aa214;
extern ScriptValue g_5aa21c;
extern ScriptValue g_5aa224;
extern ScriptValue g_5aa22c;
extern ScriptValue g_5aa234;
extern ScriptValue g_5aa23c;
extern ScriptValue g_5aa244;
extern ScriptValue g_5aa24c;
extern ScriptValue g_5aa6f0;
extern ScriptValue g_5aa6f8;
extern ScriptValue g_5aa700;
extern ScriptValue g_5aa708;
extern ScriptValue g_5ae880;
extern ScriptValue g_5ae888;
extern ScriptValue g_5ae8cc;
extern ScriptValue g_5ae8d4;
extern ScriptValue g_5ae8dc;
extern ScriptValue g_5aec28;
extern ScriptValue g_5aec30;
extern VmObj_3 *g_5aee88;
extern VmObj_5 *g_5aee9c;
extern ListA g_5aeeb0;
extern ListA g_5aeec0;
extern QuestLog g_5aeedc;
extern ScriptValue g_5aeee8;
extern ScriptValue g_5af0ec;
extern ScriptValue g_5af158;
extern ScriptValue g_5af16c;
extern ScriptValue g_5af178;
extern ScriptValue g_5cca78;
extern ScriptValue g_5cca80;
extern ScriptValue g_5cca88;
extern ScriptValue g_5cca90;
extern ScriptValue g_5cca98;
extern ScriptValue g_5ccaa0;
extern ScriptValue g_5ccaa8;
extern CS3 g_5ccd70[15];
extern CS3 g_5cce24[15];
extern ScriptValue g_5cd190;
extern Net_3 g_5cd358;
extern G10Stk *g_5d1f6c;
extern ScriptValue g_5d2cb0;
extern ScriptValue g_5d2cc8;
extern ScriptValue g_5d2cd0;
extern ScriptValue g_5d2cf0;
extern ScriptValue g_5d2cf8;
extern ScriptValue g_5d2d00;
extern ScriptValue g_5d2d08;
extern ScriptValue g_5d2d40;
extern ScriptValue g_5d2d48;
extern ScriptValue g_5d2d50;
extern ScriptValue g_5d2d58;
extern ScriptValue g_5d2f30;
extern ScriptValue g_5d2f38;
extern ScriptValue g_5d2f40;
extern ScriptValue g_5d2f48;
extern ScriptValue g_5d3810;
extern G12Tl g_5d3820;
