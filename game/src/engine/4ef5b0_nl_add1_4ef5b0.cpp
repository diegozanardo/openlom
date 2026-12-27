#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/lp64.h"
int G9Nl::f4ef5b0(G9Pk *src)
{
    G9Lm *n = new G9Lm;
    if (n == 0)
        return 0;
    n->d = *src;
    n->f3c = LOM_P2I(h1);
    h1 = n;
    return 1;
}
