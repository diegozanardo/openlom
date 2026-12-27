#pragma once
struct G9Ct {
    char p0[0x34];
    char lom_gap_0[36]; int f34;
    char lom_gap_1[4]; char p38[8];
    char lom_gap_2[8]; int f40;
    char lom_gap_3[4]; char p44[0x64 - 0x44];
    char lom_gap_4[32]; G9Ty *pl;
    int cnt;
    int w6c;
    G9Ey *f4a8330(int a, int b) __asm__("__ZN3Map17loc_find_of_classEii");
    int f4a8300(int a, int b) __asm__("__ZN3Map20loc_find_id_of_classEii");
    int f4a8a50(int a, int b) __asm__("__ZN3Map7dist_sqEii");
    int f4edbb0(int p);
    int f4edc30(int a, unsigned m);
    int f4edca0(int a, int b, int c);
    int f4ede30(int a, int b) __asm__("__ZN4D4Ct18tile_search_4ede30Eij");
    unsigned f4a4c50(int a) __asm__("__ZN3Map9loc_flagsEi");
    int f4a6180(int a, int b) __asm__("__ZN10MapX4a61809fn_4a6180Eii");
    int f4a4c70(int a, int b, unsigned c) __asm__("__ZN3Map8loc_stepEiii");
    static G9Ct *f4c6fc0();
};
