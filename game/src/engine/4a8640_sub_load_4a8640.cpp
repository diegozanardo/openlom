#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int G7Map::f4a8640(int x)
{
    char *nm = g_5cd358.f4b9570(0x44, x);
    void *fp = f539610(nm, g_556168);
    if (fp == 0)
        return 0;
    ((G7Sub *)((char *)this + (40)))->f4f9c00(fp);
    eng_free(fp);
    g_5cd358.f4b7410(0x44, 0, x);
    return 1;
}
