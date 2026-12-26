#pragma once

#include "rect4.h"

struct ViewCell {
    short x, y;
    int u;
};


struct C517;
struct E4V11;

struct ViewCam {
    char pad_000[76];
    int f48;
    char pad_4c[4];
    int f50;
    char pad_58[336];
    int f1a4;
    int f1a8;
    char pad_1b0[4];
    int f1b0;
    int f1b4;
    char pad_1bc[36];
    int f1dc;
    int f1e0;
    int f1e4;
    int f1e8;
    int f1ec;
    int f1f0;
    char pad_1f4[8];
    int f1fc;
    int f200;
    char pad_204[16];
    int f214;
    int f218;
    char pad_21c[16 + 8];
    int dx[9];
    int dy[9];
    char pad_274[131792 - 640];
    int f202a4;
    int f202a8;
    ViewCell **rows;
    int f202b0;
    int f202b4;
    int f202b8;
    int f202bc;
    int cw;
    int ch;
    int f202c8;
    void f469b10(C517 *) __asm__("__ZN6G3KCam17project_pt_469b10EPf");
    void f512350(int, int) __asm__("__ZN5Sc5129fn_512350Eii");
    void core_helper_517a50(int, int) __asm__("__ZN4S51718core_helper_517a50Eii");
    void f469b10(E4V11 *) __asm__("__ZN6G3KCam17project_pt_469b10EPf");
    void f511510() __asm__("__ZN5E4Geo7f511510Ev");
    int light_rows_519b30(int) __asm__("__ZN4E4Lt17light_rows_519b30Ei");
    int f517e10(char) __asm__("__ZN4Q7Vw7f517e10Ec");
};

#ifdef __LP64__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ViewCam, f1a4) == 424, "");
static_assert(__builtin_offsetof(ViewCam, f1b0) == 436, "");
static_assert(__builtin_offsetof(ViewCam, f1dc) == 480, "");
static_assert(__builtin_offsetof(ViewCam, f1fc) == 512, "");
static_assert(__builtin_offsetof(ViewCam, f48) == 76, "");
static_assert(__builtin_offsetof(ViewCam, f50) == 84, "");
static_assert(__builtin_offsetof(ViewCam, f214) == 536, "");
static_assert(__builtin_offsetof(ViewCam, f218) == 540, "");
static_assert(__builtin_offsetof(ViewCam, dx) == 568, "");
static_assert(__builtin_offsetof(ViewCam, dy) == 604, "");
static_assert(__builtin_offsetof(ViewCam, f202a4) == 131792, "");
static_assert(__builtin_offsetof(ViewCam, rows) == 131800, "");
static_assert(__builtin_offsetof(ViewCam, f202b0) == 131808, "");
static_assert(__builtin_offsetof(ViewCam, cw) == 131824, "");
static_assert(__builtin_offsetof(ViewCam, ch) == 131828, "");
static_assert(__builtin_offsetof(ViewCam, f202c8) == 131832, "");
static_assert(sizeof(ViewCam) == 131840, "");
#pragma clang diagnostic pop
#endif
