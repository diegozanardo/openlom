#pragma once

struct Entity;
struct G9Bx;
struct G9Cq;
struct G9Fl;
struct G9It;
struct G9Lm;
struct G9Ln;
struct G9Nl;
struct G9Nm;
struct G9Pk;

struct G9Rb {
    int a; int  b; int  c; char lom_gap_0[4]; int  d;
    int *p; int  *q;
    void f4c4bb0();
};

struct G9Cq {
    int a, b, c;
    char *buf;
    char cs[0x18];
    G9Cq *f4c4e20();
    void f4c4e40();
    void f4c4e60();
    int f4c4eb0(int n);
    void f4c4f20(char *p, int n);
    void f4c4fa0(char *p, int n);
    int f4c5020(char *p, int n);
    int f4c50a0(char *p, int *n);
    int f4c5140();
    void f4c5170();
};

struct __attribute__((aligned(8))) G9P2 {
    unsigned lo; char lom_gap_0[4]; unsigned  hi;
};

struct G9Ce { short a, b; int c; };

struct __attribute__((aligned(8))) G9Ty { void *a; unsigned fl; };

struct G9Fl {
    unsigned fl;
    G9Fl *f4c8f80();
    void f4c8f90();
    int f4c8fa0(void *fp);
    int f4c8fc0(void *fp);
    int f4c8fe0(int i, int on);
    int f4c9030(int i, unsigned *out);
    unsigned f4c9070(unsigned i);
};

struct G9Dlg {
    void *h;
    void f4c97c0();
    void f4c97d0();
    int f4c9810();
    int f4c9830(void *inst, void *parent);
    void f4c9900();
    void f4c9930();
    void f4c9970();
    int f4c9990(const char *path);
};

struct G9It {
    char kind;
    char pad[3];
    int a4, a8, ac;
};

struct G9Lv {
    G9It *items;
    int n;
};

struct G9Nm {
    int a0;
    char *name;
    G9Nm *l, *r;
};

struct G9Val {
    int t;
    lom_iptr v;
};

struct G9V2 {
    unsigned t;
    lom_iptr p;
};

struct G9Rc {
    int x0, x4, x8, xc;
};

struct G9Bx {
    lom_iptr a0; lom_iptr a4; int a8; lom_iptr ac; int a10; lom_iptr a14; int a18; lom_iptr a1c; int a20; lom_iptr a24; int a28; lom_iptr a2c; int a30; lom_iptr a34; int a38; lom_iptr a3c; int a40, a44, a48;
    G9Bx *f4ecc80();
    void f4ecc90();
    void f4eccc0(lom_iptr p1, lom_iptr p2, int p3, lom_iptr p4, int p5, lom_iptr p6, int p7, lom_iptr p8);
};

struct G9Lq {
    char p0[8];
    char lom_gap_0[8]; Entity **items;
    char pc[4];
    char lom_gap_1[4]; int cnt;
    char lom_gap_2[4]; char p14[0x24 - 0x14];
    char lom_gap_3[16]; int first;
    int f4eeb00(void *fp);
};

struct __attribute__((aligned(8))) G9Pk { int w[15]; char lom_gap_0[60]; };

struct G9Ln {
    G9Pk d;
    int f3c; char lom_gap_0[4]; int  f40; lom_iptr f44;
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};

struct G9Lm {
    G9Pk d;
    lom_iptr f3c;
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};

struct G9Nl {
    G9Ln *h0;
    G9Lm *h1;
    G9Nl *f4ef2c0();
    void f4ef2d0();
    void f4ef2e0();
    int f4ef4f0(G9Pk *src, int a, int b);
    int f4ef5b0(G9Pk *src);
};

struct __attribute__((aligned(8))) G9Sz { int f0; char lom_gap_0[4]; int  f4; void f4ef600(); };

struct __attribute__((aligned(8))) G9Jt { char p[0x164]; char lom_gap_0[100]; int f164; };

struct G9Sw { unsigned a; int *b; };

struct G9Q4 { int a, b, c, d; };

struct __attribute__((aligned(8))) G9Ii { char p0[0xc]; char lom_gap_0[4]; int w; int  h; };
