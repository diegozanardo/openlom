#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
int G6Tab::f49a410(G6Hk *out, int key)
{
    for (int i = 0; i < n; i++) {
        if (v[i].k == key) {
            *out = v[i];
            return 1;
        }
    }
    return 0;
}
