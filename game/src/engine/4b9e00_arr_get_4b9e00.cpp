#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/lp64.h"
lom_iptr G8Arr::f4b9e00(int i)
{
    if (i >= 0 && i < cnt)
        return data[i];
    return 0;
}
