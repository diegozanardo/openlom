#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
#include "../../include/lom/lp64.h"
void G1CListC::f40f430()
{
    G1CNodeC *n = head;
    while (n != 0) {
        G1CNodeC *cur = n;
        n = LOM_I2P(G1CNodeC *, cur->f4c);
        f40f420(cur);
    }
    head = 0;
}
