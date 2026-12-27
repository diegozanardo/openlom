#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
int G1BListB::f40c130(int *fp)
{
    f40c040();
    G1BNodeB tmp;
    int n;
    if (eng_fread(&n, 4, 1, fp) != 1)
        return 0;
    while (n != 0) {
        if (tmp.f40bd10(fp) == 0)
            return 0;
        if (f40bec0(&tmp, tmp.idx) < 0)
            return 0;
        n--;
    }
    return 1;
}
