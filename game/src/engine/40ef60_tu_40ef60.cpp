#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
#include "../../include/lom/lp64.h"
void G1CListC::f40ef60()
{
    G1CNodeC *n = head;
    while (n != 0) {
        G1CNodeC *cur = n;
        n = LOM_I2P(G1CNodeC *, cur->f4c);
        if (cur != 0) {
            lom_destroy(cur);
            G1CNodeC::operator delete(cur);
        }
    }
    n = pool;
    while (n != 0) {
        G1CNodeC *cur = n;
        n = LOM_I2P(G1CNodeC *, cur->f4c);
        if (cur != 0) {
            lom_destroy(cur);
            G1CNodeC::operator delete(cur);
        }
    }
}
