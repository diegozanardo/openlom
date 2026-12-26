#include "../../include/lom/unit.h"
struct K4b0560 {
    void m(int, int, int, int, int) __asm__("__ZN4E2Ip15imp_draw_49cd80Ejjiii");
};
struct T4b0560 {
    K4b0560 *f0, *f4, *f8;
    void army_helper_4b0560(int a, int b, int c, int d);
};
void T4b0560::army_helper_4b0560(int a, int b, int c, int d)
{
    if (f0 != 0)
        f0->m(a, b, c, 1, d);
    if (f4 != 0)
        f4->m(a, b, c, 1, d);
}
