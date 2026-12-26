#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
#include "../frozen/c9ccc415a056f247.h"
int G1DSelf::f428110(int key)
{
    f24 |= 8;
    f48 = -1;
    G1DNode *prev = 0;
    for (G1DNode *n = head; n != 0; n = n->next) {
        if (n->fc == key) {
            if (prev == 0)
                head = n->next;
            else
                prev->next = n->next;
            n->next = (G1DNode *)g_578818;
            g_578818 = (G1CNodeT *)n;
            return 1;
        }
        prev = n;
    }
    return 0;
}
