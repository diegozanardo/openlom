#include "../../include/lom/unit.h"
#include "../frozen/a01f9f7cbc91b602.h"
void G9Cq::f4c4f20(char *p, int n)
{
    int k = c - b;
    if (n < k)
        k = n;
    memcpy(buf + b, p, k);
    b = b + k;
    if (b >= c)
        b = 0;
    if (k < n) {
        int r = n - k;
        memcpy(buf + b, p + k, r);
        b = b + r;
    }
}
