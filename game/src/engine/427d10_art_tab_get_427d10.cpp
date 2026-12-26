#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
#include "../frozen/c9ccc415a056f247.h"
#include "../../include/lom/lp64.h"
lom_iptr G1DArtReg::f427d10(int type)
{
    G1CArtTab *t = (G1CArtTab *)this;
    if (type >= 0 && type < t->cnt && t->arr != 0)
        return LOM_P2I(&t->arr[type]);
    return 0;
}
