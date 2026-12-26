#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
#include "../../include/lom/lp64.h"
G1CNodeC *G1CListC::f40f4e0(int id)
{
    for (G1CNodeC *n = head; n != 0; n = LOM_I2P(G1CNodeC *, n->f4c)) {
        if (n->f04 == id)
            return n;
    }
    return 0;
}
