#pragma once
struct G1DSelf {
    char p[0x1c];
    char lom_gap_0[20]; G1DNode *head;
    int f20;
    char lom_gap_1[4]; unsigned f24;
    char lom_gap_2[4]; char q[0x48 - 0x28];
    char lom_gap_3[8]; int f48;
    G1DNode *f428080(int type);
    int f428110(int key);
    int f428210(int *p);
    G1DNode *f428840(int key);
    G1DOwner *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
    struct G1DCls4 *f529180() __asm__("__ZN5G12Sl7f529180Ev");
    int f4282a0(int a, int b, int key, int mode);
    G1DNode *f428bf0(int key) __asm__("__ZN6G1DS1122art_find_by_key_428bf0Ei");
    void f428770(int key) __asm__("__ZN1S1fEi$43292ff0");
    void f428170(G1DNode *n);
};
