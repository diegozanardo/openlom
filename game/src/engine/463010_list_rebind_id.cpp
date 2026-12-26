#include "../../include/lom/unit.h"
struct G3ERb {
    char p0[0x494];
    int n;
    int list_rebind_id(int a, int b);
};
int G3ERb::list_rebind_id(int a, int b)
{
    int cnt = n;
    if (cnt != 0) {
        int i;
        int *ids = (int *)((char *)this + 0x14);
        for (i = 0; i < cnt; i++) {
            if (ids[i] == b) {
                int j = 0;
                if (0 < cnt) {
                    int *q = (int *)((char *)this + 0x254);
                    do {
                        if (*q == a)
                            *q = -1;
                        j++;
                        q++;
                    } while (j < n);
                }
                *(int *)((char *)this + i * 4 + 0x254) = a;
                return 1;
            }
        }
    }
    return 0;
}
