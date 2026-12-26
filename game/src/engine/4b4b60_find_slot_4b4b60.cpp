#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
char *G7Sl2::f4b4b60(int id)
{
    int i = 0;
    char *q = (char *)this + (48);
    for (; i < 100; i++, q += 0xc0) {
        if (*(int *)q == id)
            return (char *)this + i * 0xc0 + (48);
    }
    return 0;
}
