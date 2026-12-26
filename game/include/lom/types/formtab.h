#pragma once

struct __attribute__((aligned(8))) FormTab {
    void * base;
    int count;
    void *f41faf0(int a, int b);
};

struct G10E1 {
    int p0;
    int k4;
    unsigned char pad008[32];
    int f28;
    unsigned char pad02c[4];
    int f30;
    unsigned char pad034[20];
    int k48;
    int f4c;
    int f41b6d0();
};

struct __attribute__((aligned(8))) G10K {
    unsigned char pad0[440];
    char lom_gap_0[192]; int k;
    int f502bd0();
};

struct G11Af {
    int pad0;
    int cls;
    unsigned char pad8[40];
    unsigned flags;
    unsigned char pad34[20];
    int owner;
    unsigned char pad4c[1384];
    int f5b4;
    unsigned char pad5b8[20];
    unsigned mask;
    unsigned char f5d0;
    unsigned char pad5d1[3];
    unsigned f506100();
    void f506fb0(int x);
};
