#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct D1Fr {
    unsigned char *f0;
    int f4; char lom_gap_0[4]; int  f8;
    char lom_gap_1[4]; unsigned fc;
    char lom_gap_2[4]; int f10;
    char lom_gap_3[4]; unsigned char f14;
    void fill_rect(int x, int y, unsigned w, int h, unsigned short c);
};
void D1Fr::fill_rect(int x, int y, unsigned w, int h, unsigned short c)
{
#ifdef __LP64__
    { volatile unsigned short cv = c; c = cv; }
#endif
    if (x < 0) {
        w += x;
        x = 0;
    }
    if (y < 0) {
        h += y;
        y = 0;
    }
    if (f4 <= (int)(w + x))
        w = f4 - x;
    if (f8 <= h + y)
        h = f8 - y;
    unsigned pitch = fc;
    unsigned n;
    if ((f14 & 4) == 0) {
        unsigned char *p = f0 + y * pitch + x;
        unsigned char col = (unsigned char)c;
        unsigned dw = col | (col << 8) | (col << 16) | ((unsigned)col << 24);
        if (-1 < (int)(h - 1U)) {
            do {
                unsigned *q = (unsigned *)p;
                for (n = w >> 2; n != 0; n--)
                    *q++ = dw;
                unsigned char *b = (unsigned char *)q;
                for (n = w & 3; n != 0; n--)
                    *b++ = col;
                p += pitch;
                h--;
            } while (h != 0);
        }
    } else {
        unsigned char *p = f0 + (pitch & 0xfffffffe) * y + x * 2;
        unsigned dw = c | ((unsigned)c << 16);
        if (0 < h) {
            do {
                unsigned char *e = p;
                if (0 < (int)w) {
                    e = p + w * 2;
                    unsigned *q = (unsigned *)p;
                    for (n = w >> 1; n != 0; n--)
                        *q++ = dw;
                    unsigned short *s = (unsigned short *)q;
                    for (n = (w & 1) != 0; n != 0; n--)
                        *s++ = c;
                    p = (unsigned char *)s;
                }
                p = e + (((int)pitch >> 1) - w) * 2;
                h--;
            } while (h != 0);
        }
    }
}
