#pragma once

struct J2Gs {
    char p000[0x6a8];
    int a;
    char p6ac[0xc84 - 0x6ac];
    int b;
    char pc88[0x6640 - 0xc88];
    unsigned f[1];
    void f4a19c0();
};

struct J2ZStream {
    unsigned char *next_in;
    unsigned avail_in;
    unsigned total_in;
    unsigned char *next_out;
    unsigned avail_out;
    unsigned total_out;
    char *msg;
    void *state;
    void *zalloc;
    void *zfree;
    void *opaque;
    int data_type;
    unsigned adler;
    unsigned reserved;
};

struct J2Rc {
    int left, top, right, bottom;
};

struct __attribute__((aligned(8))) J2Prec {
    char p[0x15dc];
    char lom_gap_0[328]; int f15dc;
    char q[0x1d84 - 0x15e0];
};

struct J2Cl {
    short t;
    short s2;
    int v;
};
