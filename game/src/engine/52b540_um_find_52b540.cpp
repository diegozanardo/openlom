#include "../../include/lom/unit.h"
#include "../frozen/14ba969ad97f47b8.h"
int *G12UM::f52b540(int id)
{
    for (G12N10 *p = head; p != 0; p = p->next) {
        if (p->a == id)
            return (int *)p;
    }
    return 0;
}
