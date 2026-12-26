#include "../../include/lom/unit.h"
struct R { short a, b, c; };
struct T {
    R *r;
    int p4, p8;
    int n;
    int army_count_same_c(int idx);
};
int T::army_count_same_c(int idx)
{
    R *p = r;
    int k = 0;
    short v = p[idx].c;
    for (int i = 0; i < n; i++)
        if (p[i].c == v)
            k++;
    return k;
}
