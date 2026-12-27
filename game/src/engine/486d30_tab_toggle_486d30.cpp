#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5Tab { int cap; int n; int *arr; int tab_toggle_486d30(int key); };
int G5Tab::tab_toggle_486d30(int key)
{
    int i = 0;
    if (n <= 0)
        return -1;
    int *base = arr;
    int *p = base;
    do {
        if (*p == key) {
            lom_cst(8, &(base[(((lom_ix(i * 3 + 1) * 4 - 4) / 12 * 24 + 8) / 4)]),  (1 - base[(((lom_ix(i * 3 + 1) * 4 - 4) / 12 * 24 + 8) / 4)]));
            return *(int *)((char *)arr + (8) + ((lom_ix(i * 0xc) - 0) / 12 * 24 + 0));
        }
        i++;
        p += (6);
    } while (i < n);
    return -1;
}
