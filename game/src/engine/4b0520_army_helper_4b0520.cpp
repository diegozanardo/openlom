#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_t49cd50.h"
struct T4b0520 {
    T49cd50 *f0, *f4, *f8;
    void army_helper_4b0520(int a, int b);
};
void T4b0520::army_helper_4b0520(int a, int b)
{
    if (f0 != 0)
        f0->army_fwd_49cd50(a, b);
    if (f4 != 0)
        f4->army_fwd_49cd50(a, b);
    if (f8 != 0)
        f8->army_fwd_49cd50(a, b);
}
