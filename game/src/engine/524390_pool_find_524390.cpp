#include "../../include/lom/unit.h"
#include "../frozen/14ba969ad97f47b8.h"
int G12Pool::f524390(int a, int b)
{
    for (int i = 0; i < cnt; i++)
        if (arr[i].f164 == b && arr[i].f1c == a)
            return i;
    return -1;
}
