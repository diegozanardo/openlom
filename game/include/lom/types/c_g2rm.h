#pragma once
#include "../lp64.h"

struct __attribute__((aligned(8))) G2rM {
    int f0;
    char lom_gap_0[4]; int f4[2];
    char lom_gap_1[4]; int fc;
    char r[0x4c - 0x10];
    void f527e90(int, int *) __asm__("__ZN5G12Sl7f527e90ElPi");
    int f52b0e0(int) __asm__("__ZN5G12Sl7f52b0e0Ei");
    LOM_VPI f529180() __asm__("__ZN5G12Sl7f529180Ev");
char lom_gap_2[36]; };
static_assert(sizeof(G2rM) == 120, "");
static_assert(__builtin_offsetof(G2rM, fc) == 20, "");
struct __attribute__((aligned(8))) G2rGrp {
    char p[0x4c];
    char lom_gap_0[76]; int unit_count;
    char lom_gap_1[4]; char q[0xc4 - 0x50];
    char lom_gap_2[108]; G2rM fc4[1];
    int f4c1c50() __asm__("__ZN5G8Ent7f4c1c50Ev");
};
