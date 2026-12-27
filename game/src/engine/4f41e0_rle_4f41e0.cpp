#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern "C" int __cdecl g10_rle41e0(signed char *s, unsigned char *d, int w, int h, int stride)
{
    int pad = stride - w;
    int n = *s++;
    if (n >= 0)
        n += 3;
    do {
        int x = w;
        do {
            if (n == 0) {
                n = *s++;
                if (n >= 0)
                    n += 3;
            }
            if (n < 0) {
                *d++ = *s;
                s++;
                n++;
            } else {
                *d++ = *s;
                if (--n == 0)
                    s++;
            }
        } while (--x);
        d += pad;
    } while (--h);
    return 0;
}
