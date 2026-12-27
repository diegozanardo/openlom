#pragma once
struct G7Ni {
    G7Ni();
    ~G7Ni(); virtual void scalar_dtor_slot(unsigned);
    char p[0x9c];
    char lom_gap_0[4]; G7NiMem m;
    void f4b7d40() __asm__("__ZN3G8N7f4b7d40Ev");
    void f4b6900(char *p, int n) __asm__("__lom_abi_0ceb2ef21c");
};
