#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
#include "../../include/lom/lp64.h"
G1DDef *G1DReg::f42e130(int i)
{
    if (i >= 0 && i < cnt && arr != 0)
        return LOM_I2P(G1DDef *, LOM_P2I(arr) + ( ( lom_ix ( i * 0x48)- 0 ) / 72 * 104 + 0 ) ) ;
    return 0;
}
