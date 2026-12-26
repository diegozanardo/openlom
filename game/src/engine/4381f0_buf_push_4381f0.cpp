#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/b5df001a05084232.h"
int G2BA::f4381f0(int *r)
{
    if (cnt >= cap)
        return 0;
    G2BRec *d = (G2BRec *)data + cnt;
    *d = *(G2BRec *)r;
    cnt++;
    return 1;
}
