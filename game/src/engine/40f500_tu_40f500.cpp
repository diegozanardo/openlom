#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
int G1CListC::f40f500(int *fp)
{
    f40f430();
    G1CNodeC node;
    int count;
    if (eng_fread(&count, 4, 1, fp) != 1)
        return 0;
    for (; count != 0; count--) {
        if (node.f40ed80(fp) == 0)
            return 0;
        if (f40efd0(&node) < 0)
            return 0;
    }
    return 1;
}
