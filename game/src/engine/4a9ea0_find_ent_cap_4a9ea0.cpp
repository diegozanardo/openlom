#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern char g_5ae974[];
extern char g_5ae98c[];
extern char g_5ae998[];
int __stdcall g7_4a9ea0(int a, int b)
{
    int hi = *(int *)&g_5ae98c;
    int i = *(int *)&g_5ae998;
    if (i > hi)
        return -1;
    for (; i <= hi; i++) {
        G7En *e = ((G7Etab *)&g_5ae974)->f4f6000(i);
        if (e != 0 && e->f4 == 0 && e->f48 == a &&
            ((b == 0x80000 && ((G7Cap *)((char *)e + (384)))->f521e70() != 0) ||
             (b == 0x40000 && ((G7Cap *)((char *)e + (384)))->f521e50() != 0) ||
             (b == 0x100000 && ((G7Cap *)((char *)e + (384)))->f521e30() != 0)))
            return e->f1c;
    }
    return -1;
}
