#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
void G9Sc::f4c5490(int i)
{
    if (i >= 0 && i < 16) {
        int *p = (int *)((char *)this + i * 4 + 352);
        *p = *p + 1;
    }
}
