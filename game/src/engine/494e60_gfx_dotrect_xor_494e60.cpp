#include "../../include/lom/unit.h"
#include "../frozen/ae3b19252f4e64ac.h"
struct D4Surf {
    unsigned char *buf;
    int w;
    char lom_gap_0[4]; int h;
    char lom_gap_1[4]; unsigned pitch;
    char lom_gap_2[4]; int f10;
    char lom_gap_3[4]; unsigned char flags;
    void gfx_dotrect_xor_494e60(int x0, int y0, int x1, int y1, unsigned pat);
};
void D4Surf::gfx_dotrect_xor_494e60(int x0, int y0, int x1, int y1, unsigned pat)
{
    if (buf == 0)
        return;
    int w0 = x1 - x0 + 1;
    int h0 = y1 - y0 + 1;
    if (x0 < 0) {
        w0 += x0;
        x0 = 0;
    }
    if (y0 < 0) {
        h0 += y0;
        y0 = 0;
    }
    if (w0 + x0 >= w)
        w0 = w - x0;
    if (h0 + y0 >= h)
        h0 = h - y0;
    if ((flags & 4) == 0) {
        int p = pitch;
        unsigned char *q = buf + y0 * p + x0;
        int i;
        for (i = 0; i < w0; i++)
            if (pat & 0xffff & (1 << (i & 0xf)))
                q[i] = ~q[i];
        q += p;
        unsigned char *r = q + w0;
        for (i = 1; i < h0 - 1; i++) {
            if ((pat & 0xffff & (1 << (i & 0xf))) != 0) {
                *q = ~*q;
                if (1 < w0)
                    r[-1] = ~r[-1];
            }
            q += p;
            r += p;
        }
        for (i = 0; i < w0; i++)
            if (pat & 0xffff & (1 << (i & 0xf)))
                q[i] = ~q[i];
    } else {
        int p2 = (int)pitch >> 1;
        unsigned short *q = (unsigned short *)(buf + (pitch & 0xfffffffe) * y0 + x0 * 2);
        int i = 0;
        if (0 < w0) {
            unsigned short *t = q;
            do {
                if ((pat & 0xffff & (1 << (i & 0xf))) != 0)
                    *t = ~*t;
                i++;
                t++;
            } while (i < w0);
        }
        i = 1;
        q += p2;
        if (1 < h0 - 1) {
            do {
                if ((pat & 0xffff & (1 << (i & 0xf))) != 0) {
                    *q = ~*q;
                    if (1 < w0)
                        q[w0 - 1] = ~q[w0 - 1];
                }
                i++;
                q += p2;
            } while (i < h0 - 1);
        }
        i = 0;
        if (0 < w0) {
            do {
                if ((pat & 0xffff & (1 << (i & 0xf))) != 0)
                    *q = ~*q;
                i++;
                q++;
            } while (i < w0);
        }
    }
}
