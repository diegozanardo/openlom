#include "../../include/lom/unit.h"
extern int g_583120;
struct __attribute__((aligned(8))) G3CObj28 {
    char p[0x28];
    char lom_gap_0[32]; int a[4];
    int f38;
    void f46d210(int *, int) __asm__("__ZN6J1TabD7f46d210EP11J1Req46cf70i");
    void go(int, int);
};
void G3CObj28::go(int, int)
{
    g_583120 = 2;
    f46d210(a, f38);
}
