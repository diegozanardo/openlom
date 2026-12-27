#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern char g_5a9e10[];
void G7Sx::f4b2df0()
{
    int tmp[4];
    g_584cd0 = 1;
    w5e4 = 0;
    ((G7Sx1 *)s4c0)->f495590();
    int *p = ((G7Sx2 *)s4e0)->f471540(tmp);
    ((G7Sc *)&g_5a9e10)->f476010(*(G7Rect *)p);
}
