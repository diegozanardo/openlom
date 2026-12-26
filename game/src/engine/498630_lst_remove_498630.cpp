#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
int G6Lst::f498630(G6It *key)
{
    for (int i = 0; i < 10; i++) {
        G6Nd *prev = 0;
        for (G6Nd *n = bk[i].head; n != 0; n = n->next) {
            if (n->it == key) {
                if (prev == 0)
                    bk[i].head = n->next;
                else
                    prev->next = n->next;
                lom_delete(n);
                return 1;
            }
            prev = n;
        }
    }
    return 0;
}
