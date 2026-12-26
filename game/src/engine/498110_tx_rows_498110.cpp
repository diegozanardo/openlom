#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
int G6Tx::f498110()
{
    if (font == 0)
        return 0;
    if (font->h == 0)
        return 0;
    return y / font->h;
}
