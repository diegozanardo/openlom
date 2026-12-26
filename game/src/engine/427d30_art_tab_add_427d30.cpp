extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
int G1CArtTab::f427d30(G1CRec80 *src)
{
    if (cnt >= cap)
        return -1;
    if (arr == 0)
        return -1;
    int i = cnt;
    arr[i] = *src;
    cnt++;
    return i;
}
