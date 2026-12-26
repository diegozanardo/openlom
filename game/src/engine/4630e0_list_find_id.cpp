#include "../../include/lom/unit.h"
struct G3EFind {
    char p[0x14];
    int ids[0x90];
    int ids2[0x90];
    int n;
    int list_find_id(int *out, int key);
};
int G3EFind::list_find_id(int *out, int key)
{
    *out = -1;
    int cnt = n;
    if (cnt != 0) {
        int i;
        for (i = 0; i < cnt; i++) {
            if (ids[i] == key) {
                *out = ids2[i];
                return 1;
            }
        }
    }
    return 0;
}
