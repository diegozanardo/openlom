#include "../../include/lom/unit.h"
#include "../frozen/14ba969ad97f47b8.h"
int G12Z7::f52d040(void *fp)
{
    char *p;
    int n;
    if (fp == 0)
        return 0;
    p = (char *)this + (145468);
    n = 8;
    do {
        eng_fwrite(p, 0x310, 1, fp);
        p += 0x400;
        n--;
    } while (n != 0);
    return 1;
}
