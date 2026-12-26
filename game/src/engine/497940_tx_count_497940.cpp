#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
#pragma intrinsic(strlen)
int G6Tx::f497940()
{
    int cnt = 0;
    int i;
    int last = strlen(text) - 1;
    i = 0;
    if (last >= 0) {
        do {
            int w = font->f47ee90(text + i, x);
            i += w;
            char c = text[i];
            if (c == 0x20 || c == 0xa || w <= 0)
                i++;
            cnt++;
        } while (i <= last);
    }
    return cnt;
}
