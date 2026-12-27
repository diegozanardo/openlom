#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
int __cdecl script_value_equal(const ScriptValue *a, const ScriptValue *b)
{
    unsigned t1 = a->tag;
    unsigned t2 = b->tag;
    if (t1 == t2 && LOM_SVEQ(a, b))
        return 1;
    int ta = t1 & 0xff;
    if (ta == 5 && (char)t2 == (char)t1)
        return a->i == b->i;
    int ai, ax;
    double af;
    switch (ta) {
    case 1:
        ai = lom_cld(8, &(a->i));
        af = (double)ai;
        ax = ai << 8;
        break;
    case 2:
        ax = lom_cld(8, &(a->i));
        ai = ax >> 8;
        af = (double)ax * (1.0 / 256.0);
        break;
    case 4:
        af = (double)a->f;
        ax = (int)(af * 256.0);
        ai = (int)af;
        break;
    default:
        return 0;
    }
    int tb = t2 & 0xff;
    int bi, bx;
    double bf;
    switch (tb) {
    case 1:
        bi = lom_cld(8, &(b->i));
        bf = (double)bi;
        bx = bi << 8;
        break;
    case 2:
        bx = lom_cld(8, &(b->i));
        bi = bx >> 8;
        bf = (double)bx * (1.0 / 256.0);
        break;
    case 4:
        bf = (double)b->f;
        bx = (int)(bf * 256.0);
        bi = (int)bf;
        break;
    default:
        return 0;
    }
    if (ta == 4 || tb == 4)
        return af == bf;
    if (ta == 2 || tb == 2)
        return ax == bx;
    return ai == bi;
}
