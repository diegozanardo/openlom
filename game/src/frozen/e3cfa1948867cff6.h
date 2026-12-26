#pragma once
 
struct I3V3 {
    float x, y, z;
};
struct I3Rec {
    int a;
    float b;
};
struct __attribute__((aligned(8))) I3En {
    char p00[0x1c];
    char lom_gap_0[28]; int f1c;
    void f4aeb40(float *a, float *b, float *c) __asm__("__ZN7C4aeb4014cls9_tu_4aeb40EPiS0_Pf");
    void f4ae5e0(float *o, int t, int k) __asm__("__ZN5Ac4ae14cls9_tu_4ae5e0EP5Ob4aeii");
};
struct I3Cs {
    I3En *f482ac0(int id, int k) __asm__("__ZN9GameState4findEii");
};
struct I3Gr {
    void f4a6600(float *out, int x, int y) __asm__("__ZN4MapV9fn_4a6600EPfii");
};
