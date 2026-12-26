#include "../../include/lom/unit.h"
#include "../frozen/a01f9f7cbc91b602.h"
int G9Ni::f4eb2a0(char *dst, unsigned n, int id)
{
    char buf[512];
    if (p54(buf, id) != 0) {
        strncpy(dst, buf, n);
        return 1;
    }
    return 0;
}
