#pragma once
struct __attribute__((aligned(8))) J2Ent {
    char p00[0x1c];
    char lom_gap_0[28]; int loc;
    char lom_gap_1[4]; char p20[0x58 - 0x20];
    char lom_gap_2[56]; int f58;
    char lom_gap_3[4]; char p5c[0x74 - 0x5c];
    char lom_gap_4[24]; int f74;
    char lom_gap_5[4]; char p78[0x80 - 0x78];
    char lom_gap_6[8]; int f80;
    J2Ent *f43dbb0() __asm__("__ZN4Self17bldg_get78_43dbb0Ev");
    J2Ent *f43dbd0() __asm__("__ZN4Self17bldg_get7c_43dbd0Ev");
};
