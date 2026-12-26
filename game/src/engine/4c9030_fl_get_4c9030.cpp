#include "../../include/lom/unit.h"
#include "../frozen/a01f9f7cbc91b602.h"
int G9Fl::f4c9030(int i, unsigned *out)
{
    if (i >= 0 && i < 2) {
        *out = (fl & (1 << i)) != 0;
        return 1;
    }
    return 0;
}
