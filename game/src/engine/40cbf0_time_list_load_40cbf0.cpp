#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
int G1BListC::f40cbf0(int *fp)
{
    f40cb00();
    G1BNodeC tmp;
    int n;
    if (eng_fread(&n, 4, 1, fp) != 1)
        return 0;
    while (n != 0) {
        if (tmp.f40c700(fp) == 0)
            return 0;
        if ((int)f40c820(&tmp, tmp.idx, tmp.idx, 0, 0) < 0)
            return 0;
        n--;
    }
    return 1;
}
