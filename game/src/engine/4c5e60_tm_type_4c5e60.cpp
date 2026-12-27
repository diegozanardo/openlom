#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
unsigned G9Tm::f4c5e60(int i)
{
    if (i >= 0 && i < ac)
        return (unsigned char)a0[i * 6];
    return -1;
}
