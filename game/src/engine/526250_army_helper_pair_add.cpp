#include "../../include/lom/unit.h"
struct P {
    int a, b;
};
struct T {
    int n;
    int cap;
    P *arr;
    int army_helper_pair_add(int a, int b);
};
int T::army_helper_pair_add(int a, int b)
{
    for (int i = 0; i < n; i++)
        if (arr[i].a == a && arr[i].b == b)
            return 1;
    if (n >= cap)
        return 0;
    arr[n].a = a;
    arr[n].b = b;
    n++;
    return 1;
}
