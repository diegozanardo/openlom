#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int G7Tab::f4a19a0(int row, int col)
{
    int *r = (int *)((char *)this + row * 200);
    return r[col];
}
