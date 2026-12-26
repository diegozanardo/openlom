#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
int G1CRuns::f427950(int *pos)
{
    for (int i = *pos; i < size; i++) {
        if (p[i] & 8) {
            p[i] = 0x10;
            break;
        }
        p[i] = 0x10;
    }
    *pos = -1;
    return -1;
}
