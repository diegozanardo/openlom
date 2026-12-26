#include "../../include/lom/unit.h"
#include "../frozen/a01f9f7cbc91b602.h"
int G9Ob::f4c71c0(int i, int *a, int *b, int *c)
{
    if (i >= 0 && i < 16) {
        *a = *(int *)((char *)this + i * 4 + 160);
        *b = *(int *)((char *)this + i * 4 + 224);
        *c = *(int *)((char *)this + i * 4 + 288);
        return *c + *b + *a;
    }
    *a = 0;
    *b = 0;
    *c = 0;
    return *c + *b + *a;
}
