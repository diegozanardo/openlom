#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
int G1DArmyPair::f42f480(int side, int i, int *out)
{
    int *p;
    ArmyC *s;
    switch (side) {
    case 0:
        p = u;
        s = &a;
        break;
    case 1:
        p = v;
        s = &b;
        break;
    default:
        return 0;
    }
    if (i >= 0 && i < s->f4c) {
        *out = p[i];
        return 1;
    }
    return 0;
}
