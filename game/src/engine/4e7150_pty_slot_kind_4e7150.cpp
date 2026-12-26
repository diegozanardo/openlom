#include "../../include/lom/unit.h"
#include "../frozen/a01f9f7cbc91b602.h"
int G9En::f4e7150()
{
    char *p = f521e00();
    int r;
    if (p == 0 || ((r = lom_cld(8, &(*(int *)(p + (64)))), r != 0 && r != 1) && r != 2))
        r = -1;
    return r;
}
