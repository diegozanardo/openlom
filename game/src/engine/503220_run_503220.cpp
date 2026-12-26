#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/lp64.h"
struct G10R2 {
    char p[0x1b0];
    char lom_gap_0[184]; int a;
    lom_iptr b;
    char p2[0x23090 - 0x1b8];
    char lom_gap_1[704]; GameScript *d;
    void run_503220(int f);
};
void G10R2::run_503220(int f)
{
    if (f != 0 && (char)a != 0)
        d->exec_value(a, LOM_SVSTORED(b));
}
