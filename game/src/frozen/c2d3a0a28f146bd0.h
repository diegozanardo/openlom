#pragma once
#pragma once
 
#include "../../include/lom/types/b449a20_records.h"
struct B4111d0 { void f4111d0(W2c1Msg *m, int z); };
extern char g_555738[];
extern char g_555744[];
int * __cdecl f427b80(int id);
struct B435c70 { void f435c70(GameScript *vm, int a, unsigned tag, lom_svpay p); };
struct B406610 { void f406610(int a, unsigned tag, lom_svpay p, GameScript *vm); };
struct B404ee0 { void f404ee0(char *a, char *b); };
struct W2c1VM : GameScript {
    ScriptValue pop_raise_inline()
    {
        ScriptValue v;
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            v = s[n - 1];
            return v;
        }
        raise_error(6);
        v.tag = 0;
        return v;
    }
};
struct B406020 { int f406020(int); };
struct B47ac30 { void f47ac30(int a); };
extern char g_585b94[];
struct B489560 { void f489560(char *s, unsigned tag, lom_svpay p); };
struct B493360 { char * f493360(int); };
struct B4abe50 { int f4abe50(int a, int b); };
struct B4b1c20 { void f4b1c20(char a, char b, int c); };
struct B4b8060 { char * f4b8060(int); };
extern char g_55d488[];
struct B4b9420 { void f4b9420(int a, int b); };
struct B4b9e20 { int f4b9e20(char *s); };
static inline int W2c1ClrErr(GameScript *vm)
{
    int e = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    return e;
}
struct B474e70 { void f474e70(unsigned *a, unsigned *b, unsigned *c, unsigned short w); };
extern char g_55d838[];
int __cdecl f4bcae0(int a, int *out);
struct B4beef0 { char f4beef0(int); };
extern char g_5727cc[];
extern char g_572924[];
extern char g_572970[];
extern char g_57299c[];
struct B505970 { int f505970(int a, int b); };
struct B5059d0 { int f5059d0(int a, int *out); };
struct B51a860 { void f51a860(int a, int b); };
struct B4e7400 { int f4e7400(int b, int *c, int *d, int e); };
struct B4ed190 { void f4ed190(int a, int b); };
extern int g_5cd2f0;
extern char *g_5cd2f4;
extern char g_5d2f10[];
extern char g_574168[];
struct B4d61e0 { int f4d61e0(GameScript *vm, int idx, char *p); };
 
struct W2c2VM : GameScript {
    ScriptValue pop_raise_inline()
    {
        ScriptValue v;
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            v = s[n - 1];
            return v;
        }
        raise_error(6);
        v.tag = 0;
        return v;
    }
};
extern char g_5557ac[];
extern char g_5557b8[];
struct B529360 { int f529360(int a, int b, int c); };
struct B52b090 { void f52b090(int a, int b); };
extern char g_555de4[];
extern char g_5ae8e8[];
struct B463010 { void f463010(int a, int b); };
struct B407cc0 { void f407cc0(int a, int b); };
struct B4b7bc0 { lom_iptr f4b7bc0(int a); };
struct B4bcb60 { int f4bcb60(int a); };
struct B4bfdf0 { int f4bfdf0(); };
struct B491c20 { int *f491c20(int a); };
struct B508f70 { lom_iptr f508f70(int a); };
extern char g_5aea30[];
extern char g_579274[];
extern char g_572950[];
struct B49a3e0 { void f49a3e0(int a); };
struct B5059a0 { int f5059a0(int a, float b); };
struct B4747d0 { void f4747d0(int a, int b, int c); };
struct B4896e0 { void f4896e0(int a, int b); };
struct B500710 { void f500710(int a, int b); };
struct B498830 { int f498830(int a); };
struct B4c3b20 { int f4c3b20(lom_iptr a); };
struct B4c8fe0 { int f4c8fe0(int a, int b); };
 
struct B4927c0 { int * f4927c0(int); };
extern char g_555fa0[];
extern char g_555fc8[];
struct B407ba0 { int f407ba0(); };
struct W2c3VM : GameScript {
    ScriptValue pop_raise_inline()
    {
        ScriptValue v;
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            v = s[n - 1];
            return v;
        }
        raise_error(6);
        v.tag = 0;
        return v;
    }
};
struct B435960 { void f435960(GameScript *vm, int id, unsigned tag, lom_svpay p); };
struct B435dd0 { void f435dd0(GameScript *vm, int id, unsigned tag, lom_svpay p); };
struct B428f40 { void f428f40(GameScript *vm, int a); };

struct B4547d0 { int f4547d0(int); };
extern char g_5aa1dc[];
extern char *g_5aa1e4;
struct B4562f0 { void f4562f0(int a, int b); };
struct B405130 { void f405130(char *a, char *b); };
extern char g_5577cc[];
struct B407cf0 { void f407cf0(int a, int b); };
struct B406460 { int f406460(int); };
static inline int W2c3ClrErr(GameScript *vm)
{
    int e = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    return e;
}
struct B485550 { int f485550(lom_iptr); };
struct B4855c0 { int f4855c0(lom_iptr); };
struct B4c4d30 { void f4c4d30(int a); };
extern char g_585b94[];
struct B498880 { int f498880(int); };
struct B498e70 { void f498e70(int *a, int *b, char *c, char *d); };
extern char g_55c710[];

struct B4988d0 { int f4988d0(int); };
struct B485080 { void * f485080(int,int); };
struct B4bded0 { int f4bded0(); };
struct B4bf8d0 { int f4bf8d0(int, int *); };
extern char g_584488[];
struct B4c0110 { int f4c0110(int); };
struct B492850 { char *f492850(int); };
struct B505a00 { int f505a00(int, int *); };
extern char g_5729b4[];
struct B5047e0 { void f5047e0(char *, char *, int); };
struct B527820 { int f527820(int); };

 
struct B407d50 { int f407d50(); };
struct W2c4VM : GameScript {
    ScriptValue pop_raise_inline()
    {
        ScriptValue v;
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            v = s[n - 1];
            return v;
        }
        raise_error(6);
        v.tag = 0;
        return v;
    }
};
struct B424990 { int f424990(int a, int b); };
extern char g_555d38[];
struct B5071c0 { int f5071c0(int); };
struct B432a60 { char *f432a60(int a, int b); };
struct B435d20 { void f435d20(GameScript *vm, int id, unsigned tag, lom_svpay p); };
struct B4563b0 { void f4563b0(int a, int b, int c); };
struct B463080 { void f463080(int id, int *out); };
struct B4062c0 { int f4062c0(int); };
struct B4927f0 { char *f4927f0(int); };
extern char g_557a68[];
struct B493330 { char *f493330(int); };
struct B4928e0 { int *f4928e0(int); };
extern char g_55c598[];
struct B4a0b70 { void f4a0b70(int a, int b); };
struct B51ab30 { void f51ab30(int a, int b, int c, int d); };
struct B4ab250 { void f4ab250(lom_iptr a, lom_iptr b); };
static inline int w2c4_clr_err(GameScript *vm)
{
    int e = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    return e;
}
struct B4815b0 { void f4815b0(int a, int b); };
struct B4b4630 { int f4b4630(int); };
struct B4b7df0 { char *f4b7df0(int); };
extern char g_55d438[];
extern char g_572718[];
extern char g_572890[];
extern char g_5728d4[];
extern char g_573a60[];
extern char g_573a3c[];
extern char g_573a18[];
extern char *g_5d2cd8;
struct B50a030 { int f50a030(int, int *); };
extern char g_5736d0[];
struct B500050 { int f500050(int, int); };
extern char g_5730b0[];
extern char g_572af0[];
extern char g_5aea30[];
extern int g_5aea44;
extern int *g_5aea50;
struct B5091c0 { void f5091c0(); };
struct B4bdf10 { int f4bdf10(); };

struct __attribute__((aligned(8))) W4c1Ev {
    unsigned tag;
    char lom_gap_0[4]; int payload;
    char lom_gap_1[4]; int args[10];
    char lom_gap_2[40]; int n;
    char lom_gap_3[4]; int pad34;
    char lom_gap_4[4]; int z38;
    W4c1Ev();
    ~W4c1Ev();
};
struct W4c1C40c820 { unsigned f40c820(W4c1Ev *m, int id, int a, int b, int c); };
struct __attribute__((aligned(8))) W4c1Tk {
    int k0; int  k1; int  k2; int  k3;
    unsigned tag;
    char lom_gap_0[4]; int payload;
    char lom_gap_1[4]; int args[10];
    char lom_gap_2[4]; int n;
    int z44;
    W4c1Tk();
    ~W4c1Tk();
};
struct W4c1C40b460 { unsigned f40b460(W4c1Tk *o, int a); };
struct __attribute__((aligned(8))) W4c1Tn {
    int k0; int  k1; int  k2; int  k3; int  k4;
    char lom_gap_0[4]; unsigned tag;
    char lom_gap_1[4]; int payload;
    char lom_gap_2[4]; int args[10];
    int n;
    char lom_gap_3[4]; int z48;
    W4c1Tn();
    ~W4c1Tn();
};
struct W4c1C40bec0 { unsigned f40bec0(W4c1Tn *o, int a); };
struct W4c1Mv {
    ScriptValue a;
    int id;
    ScriptValue b;
    int args[10];
    char lom_gap_0[40]; int n;
    char lom_gap_1[4]; int z40;
    W4c1Mv();
    ~W4c1Mv();
};
struct W4c1C40d5f0 { unsigned f40d5f0(W4c1Mv *o, int a); };
struct __attribute__((aligned(8))) W4c1Dc {
    int a0; char lom_gap_0[4]; int  a1; char lom_gap_1[4]; int  a2;
    char lom_gap_2[4]; unsigned tag;
    char lom_gap_3[4]; int payload;
    char lom_gap_4[4]; int args[10];
    char lom_gap_5[40]; int n;
    char lom_gap_6[4]; int z40;
    W4c1Dc();
    ~W4c1Dc();
    int f40dfb0();
};
struct W4c1C40e0b0 { unsigned f40e0b0(W4c1Dc *o, int a); };
extern char g_55577c[];
struct __attribute__((aligned(8))) W4c1Cb {
    int a; int  b; int  m8; int  mc; int  m10;
    char lom_gap_0[4]; unsigned tag;
    char lom_gap_1[4]; int payload;
    char lom_gap_2[4]; int args[10];
    int n;
    int z48;
    int z4c;
    W4c1Cb();
    ~W4c1Cb();
};
struct W4c1C40efd0 { int f40efd0(W4c1Cb *o); };
struct W4c1C4219e0 { void f4219e0(void *t, int a, int b, int c, int d); };
extern char g_5a7b50[];
extern char g_555d14[];
extern char g_555cf8[];
struct W4c1C427d10 { char *f427d10(int id); };
struct W4c1C428080 { int *f428080(int id); };
struct W4c1C4282a0 { void f4282a0(int a, int b, int c, int d); };
struct W4c1C42d410 { int f42d410(); };
extern char g_555df8[];
extern char g_555e08[];
struct W4c1C428110 { void f428110(int id); };
struct W4c1C42aec0 { int *f42aec0(int id); };
extern char g_555da0[];
struct W4c1C429090 { void f429090(lom_iptr a, int b, lom_iptr c, int d, int e, int f); };
struct W4c1C429560 { int *f429560(int id, int *out); };
struct W4c1C4298a0 { int *f4298a0(int id, int *a, int *b); };
struct W4c1C42c460 { int f42c460(int a, int b); };
struct W4c1Au {
    ScriptValue c; ScriptValue  d; ScriptValue  a; ScriptValue  b;
    int z20; int  z24;
    int m28[8];
    W4c1Au() __asm__("__ZN5G1DSpC1Ev");
};
struct W4c1C42e160 { int f42e160(W4c1Au *o) __asm__("__ZN6G1DReg7f42e160EP5G1DSp"); };
extern char g_555eb4[];
struct W4c1C432a60 { char *f432a60(int a, int b); };
struct W4c1C432d40 { void f432d40(int a, int b, int c, int d); };
void __cdecl w4c1f432b30(int a, int *o1, int *o2, int *o3, int *o4);
extern char g_584cd4[];
extern char g_556038[];
struct W4c1C43abd0 { void f43abd0(int *a, int *b, int c, int d, int e, int f); };
struct W4c1C4754c0 { char *f4754c0(); };
struct W4c1C4755a0 { void f4755a0(char *a); };
#include "../../include/lom/types/w4c1vt.h"
extern char g_55615c[];
extern char g_556150[];
extern void *w4c1_g585170;
struct __attribute__((aligned(8))) W4c1Sat {
    char b[0x94];
    W4c1Sat(int a, int b1, int c, int d, int e, int f, int g, int h);
    ~W4c1Sat();
char lom_gap_0[148]; };
struct W4c1C43c500 { void f43c500(int a, int b, void *p); };
struct W4c1C4a51c0 { int f4a51c0(int a, int b); };
struct W4c1C4a8960 { int f4a8960(int a, int b); };
struct W4c1C4fbe60 { char *f4fbe60(char *p, int k); };
extern char g_5566a0[];
extern char g_556688[];
struct W4c1C407d50 { bool f407d50(); };
struct W4c1C409f70 {
    int f409f70(int a, int b, int c, int *d, int *e);
    W4c1C407d50 *f4a8330(int id, int z);
};
struct W4c1Sm {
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
    void f530390();
    void f530420();
};
struct W4c1C503040 { void f503040(int m); };
