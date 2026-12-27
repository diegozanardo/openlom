#pragma once
struct G1DImpObj {
    static void *operator new(__SIZE_TYPE__) __asm__("__Z16imp_alloc_49f120v");
    G1DImpObj() __asm__("__ZN4G6SwC1Ev");
    ~G1DImpObj(); virtual void scalar_dtor_slot(unsigned);
    void f49c9d0(lom_iptr) __asm__("__ZN4G6Sw7f49c9d0EP4G6Ho");
    void f49da80(unsigned) __asm__("__ZN4G6Sw7f49da80Ei");
    void f49ab90(int) __asm__("__ZN4G6Sn7f49ab90Ei");
    int f49b450(void *, int *) __asm__("__ZN4E2Sn7sn_loadEPhPi");
    void f49ab20() __asm__("__ZN4G6Sn7f49ab20Ev");
    char pad[0x3c];
char lom_gap_0[60]; };
