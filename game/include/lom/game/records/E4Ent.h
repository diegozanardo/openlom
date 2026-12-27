#pragma once
struct __attribute__((aligned(8))) E4Ent {
    char p00[4];
    char lom_gap_0[4]; int kind;
    char lom_gap_1[4]; char p08[0x34 - 8];
    char lom_gap_2[44]; unsigned char fl;
    char p35[3];
    char lom_gap_3[4]; int f38;
    char lom_gap_4[4]; char p3c[0x44 - 0x3c];
    char lom_gap_5[8]; int f44;
    int f407d50() __asm__("__ZN4G1BT32combat_unit_blocked_flags_407d50Ev");
};
