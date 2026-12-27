#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
int G1BListA::f40b6d0(int *fp)
{
    f40b5e0();
    G1BNodeA tmp;
    int n;
    if (eng_fread(&n, 4, 1, fp) != 1)
        return 0;
    while (n != 0) {
        if (tmp.f40b2b0(fp) == 0)
            return 0;
        if (f40b460(&tmp, tmp.idx) < 0)
            return 0;
        n--;
    }
    return 1;
}
