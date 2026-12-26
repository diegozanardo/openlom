#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
void G1DSp::f42e040(int *pid, unsigned *pst)
{
    G1DImpObj *o = g_5a7b50.f492850(*pid);
    if (o != 0) {
        o->f49ab20();
        *pst = 0xffffffff;
        ((G1DAS *)&g_584ae8)->f4f6670(o);
    }
}
