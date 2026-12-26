#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g7tr3b.h"
#include "../../include/lom/types/c_g6sw.h"
struct T47d8a0 {
    char p[0x74];
    char lom_gap_0[76]; int f74;
    char q[0x88 - 0x78];
    char lom_gap_1[4]; G7Tr3b s88;
    char r[0xb8 - 0x8a];
    char lom_gap_2[49]; G6Sw *b8;
    char s[4];
    G6Sw *c0;
    void base(int n) __asm__("__ZN6Holder1fEi$147de341");
    void cls7_tu_47d8a0(int target);
};
void T47d8a0::cls7_tu_47d8a0(int target)
{
    int cur = f74;
    int d = (target - cur) & 7;
    int n = cur - 1;
    if (d <= 3)
        n = cur + 1;
    n &= 7;
    base(n);
    s88.f4b0310(n);
    if (b8 != 0)
        b8->f49dcc0(n);
    if (c0 != 0)
        c0->f49dcc0(n);
    f74 = n;
}
