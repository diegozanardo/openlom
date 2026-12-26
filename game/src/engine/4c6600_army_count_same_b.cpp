#include "../../include/lom/unit.h"
struct R { short a, b, c; };
struct T {
    R *r;
    int p4, p8;
    int n;
    int army_count_same_b(int idx);
};
int T::army_count_same_b(int idx)
{
    R *p = r;
    int k = 0;
    short v = p[idx].b;
    for (int i = 0; i < n; i++)
        if (p[i].b == v)
            k++;
    return k;
}
