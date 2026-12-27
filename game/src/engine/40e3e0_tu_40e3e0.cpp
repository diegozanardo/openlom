#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
int G1CListB::f40e3e0(int *fp)
{
    f40e220();
    G1CNodeB tmp;
    int n;
    if (eng_fread(&n, 4, 1, fp) != 1)
        return 0;
    while (n != 0) {
        if (tmp.f40deb0(fp) == 0)
            return 0;
        if (f40e0b0(&tmp, tmp.idx) < 0)
            return 0;
        n--;
    }
    return 1;
}
