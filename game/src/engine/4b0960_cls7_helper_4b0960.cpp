#include "../../include/lom/unit.h"
struct K4b0960 {
    void m() __asm__("__Z19render_thunk_49d880v");
};
struct T4b0960 {
    K4b0960 *f0, *f4, *f8;
    int cls7_helper_4b0960(int);
};
int T4b0960::cls7_helper_4b0960(int)
{
    if (f0 != 0)
        f0->m();
    if (f4 != 0)
        f4->m();
    if (f8 != 0)
        f8->m();
    return 1;
}
