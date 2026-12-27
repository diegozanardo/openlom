#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/lp64.h"
struct G10Cu {
    lom_iptr f48dab0(int a, int b, lom_iptr c, lom_iptr d) __asm__("__ZN4G5Ui7f48dab0EiiPil");
};
struct G10Fw2 {
    char p[0x25318];
    char lom_gap_0[1440]; G10Cu *c;
    lom_iptr fwd_500dd0(int a, int b, lom_iptr d, lom_iptr e);
};
lom_iptr G10Fw2::fwd_500dd0(int a, int b, lom_iptr d, lom_iptr e)
{
    if (c == 0)
        return 0;
    return c->f48dab0(a, b, d, e);
}
