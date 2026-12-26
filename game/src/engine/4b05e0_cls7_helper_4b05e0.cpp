#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g6sw.h"
struct T4b05e0 {
    G6Sw *f0, *f4, *f8;
    int cls7_helper_4b05e0(int a, int b, int c, int d);
};
int T4b05e0::cls7_helper_4b05e0(int a, int b, int c, int d)
{
    if (f0 != 0 && f0->core_pt_in_rect_49d840(a, b, c, d))
        return 1;
    if (f4 != 0 && f4->core_pt_in_rect_49d840(a, b, c, d))
        return 1;
    if (f8 != 0 && f8->core_pt_in_rect_49d840(a, b, c, d))
        return 1;
    return 0;
}
