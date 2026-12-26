#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
G1DNode *G1DSelf::f428840(int key)
{LOM_UNSHIFTED("src/vm/429d00_op_getartifactdata.cpp: view unknown step: P:575179@0 + 0x0 as A:__ZN7G1DSelf7f428840Ei:t");
    for (G1DNode *n = head; n; n = n->next)
        if (n->fc == key)
            return n;
    return 0;
}
