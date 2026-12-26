#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
G6Ls::G6Ls(char **p)
{
    v = p;
    a8 = 1;
    n = 0;
    if (*p) {
        do {
            n++;
        } while (p[n]);
    }
}
