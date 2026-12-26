#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
lom_iptr G5Ui::f48d810(int i)
{
    if (i >= 0 && i < LOM_WN(this))
        return LOM_WKIDS(this) + i * LOM_URSZ;
    return 0;
}
