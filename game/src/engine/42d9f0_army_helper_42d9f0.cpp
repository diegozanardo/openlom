#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g6sw.h"
struct ImpSet {
    int w[4];
    char lom_gap_0[16]; void *o[4];
    unsigned w20;
};
struct O : G6Sw {
};
struct Self {
    void army_helper_42d9f0(O *o, int a, int b, int c);
    void d(int, int, int) __asm__("__ZN4Self18army_helper_42d980Eiii");
};
void Self::army_helper_42d9f0(O *o, int a, int b, int c)
{
    int x, y;
    (((ImpSet *)this)->w20) &= ~4;
    if (o) {
        x = 0;
        y = 0;
        if ((((ImpSet *)this)->w[(2)]))
            if (!o->f49cb20(&x, &y, (((ImpSet *)this)->w[(2)]), -1))
                return;
        d(x + a, y + b, c);
    }
}
