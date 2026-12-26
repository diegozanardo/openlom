#include "../../include/lom/unit.h"
#include "../frozen/a01f9f7cbc91b602.h"
int G9Ring::f4c4c60(void *p)
{
    if (head == tail)
        return 0;
    memcpy(p, buf + esz * head, esz);
    head = head + 1;
    if (head >= cap)
        head = 0;
    return 1;
}
