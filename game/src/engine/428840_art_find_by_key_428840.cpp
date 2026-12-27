#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
G1DNode *G1DSelf::f428840(int key)
{LOM_UNSHIFTED("src/vm/429d00_op_getartifactdata.cpp: view unknown step: P:575179@0 + 0x0 as A:__ZN7G1DSelf7f428840Ei:t");
    for (G1DNode *n = head; n; n = n->next)
        if (n->fc == key)
            return n;
    return 0;
}
