#include "../../include/lom/unit.h"
union G10Nb {
    unsigned char b;
    unsigned u;
};
extern "C" int __cdecl g10_nib49f0(signed char *s, unsigned char *d, int len, unsigned char *t)
{
    unsigned char *end = d + len;
    do {
        int n = *s++;
        if (n < 0) {
            do {
                G10Nb v;
                v.b = *s++;
                unsigned x = v.u & 0xff;
                *d++ = t[x & 15];
                *d++ = t[x >> 4];
            } while (++n != 0);
        } else {
            n += 3;
            G10Nb v;
            v.b = *s;
            unsigned x = v.u & 0xff;
            do {
                *d++ = t[x & 15];
                *d++ = t[x >> 4];
            } while (--n != 0);
            s++;
        }
    } while (d < end);
    return 0;
}
