#include "../../include/lom/unit.h"
struct G3EFind2 {
    char p[0x14];
    int ids[0x90];
    int ids2[0x90];
    int n;
    int list_find_id2(int key, int *out);
};
int G3EFind2::list_find_id2(int key, int *out)
{
    if (n != 0) {
        int i;
        *out = -1;
        for (i = 0; i < n; i++) {
            if (ids2[i] == key) {
                *out = ids[i];
                return 1;
            }
        }
    }
    return 0;
}
