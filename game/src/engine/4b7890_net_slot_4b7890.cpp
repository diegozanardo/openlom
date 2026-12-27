#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
int *G8N::f4b7890(int i)
{
    int k = v23(i - 1);
    char *e = (char *)this + k * 0x25 - 0x19;
    if (*(int *)(e + 4) == 0)
        e = 0;
    return (int *)e;
}
