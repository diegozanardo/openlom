#pragma once

struct G1BNodeA {
    int w[17];
    char lom_gap_0[12]; G1BNodeA *next;
    int idx;
    G1BNodeA();
    ~G1BNodeA();
    void f40b0e0(void *vm);
    int f40b180(int *fp);
    int f40b2b0(int *fp);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};
struct G1BListA {
    G1BNodeA *head;
    G1BNodeA *pool;
    int cnt;
    int mode;
    G1BNodeA *cur;
    int f40b460(G1BNodeA *src, int at);
    int f40b4d0(int id);
    G1BNodeA *f40b550();
    void f40b5d0(G1BNodeA *n);
    void f40b5e0();
    void f40b620(void *vm, unsigned thr, unsigned mask);
    int f40b6d0(int *fp);
    int f40b7d0(int *fp);
};

struct G1BNodeB {
    int w[22];
    G1BNodeB *next;
    int idx;
    G1BNodeB();
    ~G1BNodeB();
    void f40bb40(void *vm);
    int f40bbe0(int *fp);
    int f40bd10(int *fp);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};
struct G1BListB {
    G1BNodeB *head;
    G1BNodeB *pool;
    int cnt;
    int mode;
    G1BNodeB *cur;
    int f40bec0(G1BNodeB *src, int at);
    int f40bf30(int id);
    G1BNodeB *f40bfb0();
    void f40c030(G1BNodeB *n);
    void f40c040();
    void f40c080(void *vm, int a, int b);
    int f40c130(int *fp);
    int f40c230(int *fp);
};

struct G1BNodeC {
    int w[26];
    int idx;
    G1BNodeC *next;
    G1BNodeC();
    ~G1BNodeC();
    int f40c650(int *fp);
    int f40c700(int *fp);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};
struct G1BListC {
    G1BNodeC *head;
    G1BNodeC *pool;
    int cnt;
    int mode;
    unsigned f40c820(G1BNodeC *src, unsigned a, unsigned b, int c, int d);
    int f40c9c0(int id);
    int f40ca40(int unused, int key);
    G1BNodeC *f40ca70();
    void f40caf0(G1BNodeC *n);
    void f40cb00();
    int f40cbf0(int *fp);
    int f40ccf0(int *fp);
};
struct G1BGs {
    void f40c900(G1BNodeC *n);
};
