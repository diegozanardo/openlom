#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/lp64.h"
int G8Arr::f4b9d60(int n)
{
    f4b9dc0();
    if (n < 1)
        return 0;
    data = (lom_iptr *)eng_dbg_alloc(n * (int)sizeof(lom_iptr), eng_dbg_file, 0x3fa, 0);
    if (data == 0)
        return 0;
    cap = n;
    cnt = 0;
    return 1;
}
