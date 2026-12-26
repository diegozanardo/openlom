#include "../../include/lom/unit.h"
struct P {
    int a, b;
};
struct T {
    int n;
    int cap;
    P *arr;
    int army_helper_pair_get(int i, int *a, int *b);
};
int T::army_helper_pair_get(int i, int *a, int *b)
{
    if (i < 0 || i >= n)
        return 0;
    *a = arr[i].a;
    *b = arr[i].b;
    return 1;
}
