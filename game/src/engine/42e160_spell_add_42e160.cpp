extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
int G1DReg::f42e160(G1DSp *s)
{
    int n = cnt;
    if (n >= cap)
        return -1;
    if (arr == 0)
        return -1;
    G1DSp *d = arr + n;
    *d = *s;
    cnt = cnt + 1;
    return n;
}
