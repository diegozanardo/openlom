#include "../../include/lom/unit.h"
#include "../frozen/a01f9f7cbc91b602.h"
char *G9Ring::f4c4cb0(int *i)
{
    int v = *i;
    char *r = 0;
    if (v != tail) {
        r = buf + esz * v;
        *i = v + 1;
        if (v + 1 >= cap)
            *i = 0;
    }
    return r;
}
