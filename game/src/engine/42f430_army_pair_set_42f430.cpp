#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
#include "../../include/lom/lp64.h"
int G1DArmyPair::f42f430(int side, int i, int val)
{
    lom_iptr p;
    G1DArmyPair *t = this;
    switch (side) {
    case 0:
        p = LOM_P2I(this) + ( 4832 );
        break;
    case 1:
        p = LOM_P2I(v);
        t = LOM_I2P(G1DArmyPair *, LOM_P2I(this) + ( 2416 ));
        break;
    default:
        return 0;
    }
    if (i >= 0 && i < PF(t, int, 152)) {
        *LOM_I2P(int *, p + i * 4) = val;
        return 1;
    }
    return 0;
}
