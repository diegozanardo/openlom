#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
int G9Cy::f4ed190(int id, int v)
{
    int *p = ((G9Cx *)&g_5aa12c)->f482ac0(id, 1);
    if (p != 0)
        lom_cst(8, &(p[(42)]),  (v));
    return 1;
}
