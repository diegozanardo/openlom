#pragma once
struct E4Pl {
    lom_iptr a0; int w; char lom_gap_0[4]; int  h; char lom_gap_1[4]; int  pitch; char lom_gap_2[4]; int  x10; char lom_gap_3[4]; int  flags; char lom_gap_4[4]; int  f18; char lom_gap_5[4]; int  f1c;
    void f494610() __asm__("__ZN4G6Pl7f494610Ev");
    void f495590() __asm__("__ZN4G6Pl7f495590Ev");
    E4Pl()
    {
        g_583648 += 0x20;
        f494610();
    }
    ~E4Pl()
    {
        g_583648 -= 0x20;
        f495590();
    }
};
