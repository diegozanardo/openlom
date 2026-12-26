#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
int G5Arr::f486c50(int v)
{
    G5E12 e;
    int i = cnt;
    if (i >= cap)
        return -1;
    if (p == 0)
        return -1;
    e.a = v;
    e.b = 1;
    p[i] = e;
    cnt = cnt + 1;
    return i;
}
