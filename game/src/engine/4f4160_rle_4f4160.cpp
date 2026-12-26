#include "../../include/lom/unit.h"
extern "C" void *__cdecl memcpy(void *, const void *, unsigned) __asm__("_lom_crt_memcpy");
extern "C" void *__cdecl memset(void *, int, unsigned) __asm__("_lom_crt_memset");
#pragma intrinsic(memcpy, memset)
extern "C" int __cdecl g10_rle4160(signed char *s, unsigned char *d, int len)
{
    unsigned char *end = d + len;
    do {
        int n = *s++;
        if (n < 0) {
            (LOM_UNSHIFTED("src/eng/4f4160_rle_4f4160.cpp:10: mc: block of unknown length or place over widened slots"), memcpy(d, s, -n));
            d -= n;
            (LOM_UNSHIFTED("src/eng/4f4160_rle_4f4160.cpp:12: +=: step of unknown length"), s -= n);
        } else {
            n += 3;
            memset(d, *(unsigned char *)s, n);
            d += n;
            s++;
        }
    } while (d < end);
    return 0;
}
