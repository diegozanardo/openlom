#include "../../include/lom/unit.h"
#include "../frozen/14ba969ad97f47b8.h"
int G12Z5::f52d160()
{
    int i;
    for (i = 0; i < 0x1e; i++) {
        G12E28 *e = ((G12Tb *)((char *)&g_5aa12c + (29656)))->f4f6000(*(int *)((char *)this + 0x18 + i * 12));
        if (e != 0)
            return e->f28;
    }
    return -1;
}
