#include "../../include/lom/unit.h"
#include "../frozen/2b769eecb08d716e.h"
int G8Ar::f4c3ea0(int v)
{
    int *p = data;
    if (p != 0) {
        int n = cnt;
        int i = 0;
        if (0 < n) {
            do {
                if (*p == v)
                    return i;
                i++;
                p += 2;
            } while (i < n);
        }
    }
    return -1;
}
