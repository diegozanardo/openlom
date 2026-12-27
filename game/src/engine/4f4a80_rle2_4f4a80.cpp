#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#ifdef __LP64__
#define LOM_ADDR __INTPTR_TYPE__
#else
#define LOM_ADDR int
#endif
int __cdecl rle2(unsigned char *src, unsigned char *dst, unsigned n, LOM_ADDR lut)
{
    unsigned char *end = dst + n;
    do {
        int c = (signed char)*src++;
        if (c < 0) {
            do {
                unsigned char b = *src++;
                *dst++ = *(unsigned char *)((b & 3) + lut);
                *dst++ = *(unsigned char *)(((b >> 2) & 3) + lut);
                *dst++ = *(unsigned char *)(((b >> 4) & 3) + lut);
                *dst++ = *(unsigned char *)((b >> 6) + lut);
                c++;
            } while (c != 0);
        } else {
            unsigned char b = *src++;
            c += 3;
            do {
                *dst++ = *(unsigned char *)((b & 3) + lut);
                *dst++ = *(unsigned char *)(((b >> 2) & 3) + lut);
                *dst++ = *(unsigned char *)(((b >> 4) & 3) + lut);
                *dst++ = *(unsigned char *)((b >> 6) + lut);
                c--;
            } while (c != 0);
        }
    } while (dst < end);
    return 0;
}
