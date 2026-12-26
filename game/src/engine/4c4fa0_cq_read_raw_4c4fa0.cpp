#include "../../include/lom/unit.h"
#include "../frozen/a01f9f7cbc91b602.h"
void G9Cq::f4c4fa0(char *p, int n)
{
    int k = c - a;
    if (n < k)
        k = n;
    memcpy(p, buf + a, k);
    a = a + k;
    if (a >= c)
        a = 0;
    if (k < n) {
        int r = n - k;
        memcpy(buf + a, p + k, r);
        a = a + r;
    }
}
