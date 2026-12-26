#include "../../include/lom/unit.h"
#include "../frozen/14ba969ad97f47b8.h"
int G12Pool::f5241e0(void *src)
{
    int n = cnt;
    if (n >= cap)
        return -1;
    if (arr == 0)
        return -1;
    arr[n] = *(G12Rec *)src;
    cnt++;
    return n;
}
