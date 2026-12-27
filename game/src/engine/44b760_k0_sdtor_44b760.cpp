#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/pooled_records.h"
void *G2dK0::f44b760(unsigned fl)
{
    lom_destroy(this);
    if ((fl & 1) && this)
        G2dRec::operator delete(this);
    return this;
}
