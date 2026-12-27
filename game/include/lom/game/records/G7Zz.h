#pragma once
struct G7Zz {
    char p[0x18];
    char lom_gap_0[8]; int w18;
    char lom_gap_1[4]; char q[0xc0 - 0x1c];
    char lom_gap_2[92]; int c0; int  c4;
    int *c8;
    int cc;
    void f4b13f0();
    void f4b1460();
    int f4b13a0(int i);
    int f4a51c0(int x, int y) __asm__("__ZN3Map9loc_indexEii");
    int f4b1490(ArmyC *a, int *p);
    int f4b1260(int *p, int x, int y);
};
