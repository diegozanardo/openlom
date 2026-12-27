#pragma once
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
