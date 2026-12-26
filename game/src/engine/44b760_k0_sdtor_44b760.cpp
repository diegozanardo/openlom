#include "../../include/lom/unit.h"
#include "../frozen/9b3ba35c57782633.h"
void *G2dK0::f44b760(unsigned fl)
{
    lom_destroy(this);
    if ((fl & 1) && this)
        G2dRec::operator delete(this);
    return this;
}
