#pragma once

struct G8Arr;
struct G8Cs;
struct G8Cx;
struct G8Ev;

struct G8Q4 {
    int a, b, c, d;
};

struct G8Rs {
    char * f505110(int a, int b);
};

struct G8Arr {
    lom_iptr *data;
    int cnt;
    int cap;
    G8Arr *f4b9d40();
    void f4b9d50();
    int f4b9d60(int n);
    void f4b9dc0();
    lom_iptr f4b9e00(int i);
    int f4b9e20(const char *name);
};

struct G8Ev {
    void f4ba870();
    void f4ba8d0(lom_iptr a);
    void f4ba910(lom_iptr a);
    void f4ba940();
    G8Ev *f4ba850();
};

struct G8Cs {
    void f4bb030(int *p);
    G8Cs *f4baa20();
    void f4baa40();
    void f4baa70();
};

struct __attribute__((aligned(8))) G8Pr {
    int a; char lom_gap_0[4]; int  b;
};

struct G8Vd {
    virtual void v0(int a);
};

struct G8Q10 {
    void f462d70(int a);
};

struct G8Cx {
    int a0, a4, a8, ac;
    int f4348c0(int a, int b);
};

struct __attribute__((aligned(8))) G8Cm {
    int a0; char lom_gap_0[4]; int  a4; char lom_gap_1[4]; int  a8; int  ac; int  a10; int  a14; int  a18; int  a1c; int  a20; int  a24; int  a28;
    int f4bf800(int *out, int k);
    void f4bf760(int p);
    void f4bf4c0(int p, G8Cx *x);
    int f4bf8d0(int k, int *o);
};

struct G8Is {
    char *p;
    int f4c3980();
    int f52c720(int a);
};

struct G8Sv {
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20;
    char rest[0xec - 0x24];
};
