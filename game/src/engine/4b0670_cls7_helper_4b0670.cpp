#include "../../include/lom/unit.h"
struct K4b0670 {
    int m(int, int, int, int) __asm__("__lom_abi_c6387c58c3");
};
struct T4b0670 {
    K4b0670 *f0, *f4, *f8;
    int cls7_helper_4b0670(int a, int b, int c, int d);
};
int T4b0670::cls7_helper_4b0670(int a, int b, int c, int d)
{
    if (f0 != 0 && f0->m(a, b, c, d))
        return 1;
    if (f4 != 0 && f4->m(a, b, c, d))
        return 1;
    if (f8 != 0 && f8->m(a, b, c, d))
        return 1;
    return 0;
}
