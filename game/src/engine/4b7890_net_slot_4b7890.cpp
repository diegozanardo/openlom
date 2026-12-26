#include "../../include/lom/unit.h"
#include "../frozen/2b769eecb08d716e.h"
int *G8N::f4b7890(int i)
{
    int k = v23(i - 1);
    char *e = (char *)this + k * 0x25 - 0x19;
    if (*(int *)(e + 4) == 0)
        e = 0;
    return (int *)e;
}
