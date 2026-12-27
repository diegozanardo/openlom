#pragma once
struct __attribute__((aligned(8))) W4c4Bm {
    int d[8]; LOM_PAD(16);
    W4c4Bm(void *s) { f4950c0(s); }
    ~W4c4Bm() { g_583648 -= 0x20; f495590(); }
    void f4950c0(void *s) __asm__("__ZN4G6PlC1EP5G6Dds");
    void f495590() __asm__("__ZN4G6Pl7f495590Ev");
    void f4946d0(int a, int b, int c, int d_, int e) __asm__("__ZN4D4Ln16line_clip_4946d0Eiiiii");
char lom_gap_0[32]; };
