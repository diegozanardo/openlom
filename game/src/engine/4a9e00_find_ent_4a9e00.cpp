#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern char g_5ae974[];
extern char g_5ae98c[];
extern char g_5ae998[];
int __stdcall g7_4a9e00(int id)
{
    int hi = *(int *)&g_5ae98c;
    int i = *(int *)&g_5ae998;
    if (i > hi)
        return -1;
    for (; i <= hi; i++) {
        G7En *e = ((G7Etab *)&g_5ae974)->f4f6000(i);
        if (e != 0 && e->f4 == 0 && e->f48 == id)
            return e->f44;
    }
    return -1;
}
