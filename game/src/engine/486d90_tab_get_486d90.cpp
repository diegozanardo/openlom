#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
struct G5Tab2 { int cap; int n; int *arr; int tab_get_486d90(int key); };
int G5Tab2::tab_get_486d90(int key)
{
    int i = 0;
    if (n <= 0)
        return -1;
    int *p = arr;
    for (; i < n; i++, p += (6)) {
        if (*p == key)
            return arr[(((lom_ix(i * 3 + 1) * 4 - 4) / 12 * 24 + 8) / 4)];
    }
    return -1;
}
