#include "../../include/lom/unit.h"
#include "../frozen/7f6918a98394cc00.h"
int G1BListC::f40ca40(int unused, int key)
{
    for (G1BNodeC *p = head; p != 0; p = p->next) {
        if (p->w[(2)] == key)
            return p->idx;
    }
    return -1;
}
