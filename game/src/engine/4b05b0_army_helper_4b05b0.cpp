#include "../../include/lom/unit.h"
struct K4b05b0 {
    void m(int, int, int, int, int) __asm__("__ZN4E2Ip15imp_draw_49cd80Ejjiii");
};
struct T4b05b0 {
    K4b05b0 *f0, *f4, *f8;
    void army_helper_4b05b0(int a, int b, int c, int d);
};
void T4b05b0::army_helper_4b05b0(int a, int b, int c, int d)
{
    if (f8 != 0)
        f8->m(a, b, c, 1, d);
}
