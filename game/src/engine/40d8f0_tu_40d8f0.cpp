#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
int G1CListA::f40d8f0(int *fp)
{
    f40e220();
    G1CNodeA tmp;
    int n;
    if (eng_fread(&n, 4, 1, fp) != 1)
        return 0;
    while (n != 0) {
        if (tmp.f40d4a0(fp) == 0)
            return 0;
        if (f40d5f0(&tmp, tmp.idx) < 0)
            return 0;
        n--;
    }
    return 1;
}
