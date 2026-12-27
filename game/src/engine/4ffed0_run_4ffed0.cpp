#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct G10Rp {
    char p[0x23090];
    char lom_gap_0[896]; GameScript *d;
    char p2[0x25638 - 0x23094];
    char lom_gap_1[852]; char c;
    char p3[3];
    lom_iptr v;
    void run_4ffed0();
};
void G10Rp::run_4ffed0()
{
    if (d != 0 && c != 0)
        d->exec_value(*(int *)&c, LOM_SVSTORED(v));
}
