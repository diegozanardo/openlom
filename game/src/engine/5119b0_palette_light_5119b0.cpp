#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/views.h"
int E4Pal::f5119b0()
{
    unsigned char pal[768];
    unsigned char *p;
    unsigned a, b, c;
    int row = 0;
    int col;
    short *dest = (short *)((char *)this + (720));
    f4a2380(g_5aea70, pal);
    do {
        row++;
        p = pal + 1;
        col = 0x100;
        do {
            a = (int)((unsigned)p[-1] * 4 * row) >> 8;
            b = (int)((unsigned)p[0] * 4 * row) >> 8;
            c = (int)((unsigned)p[1] * 4 * row) >> 8;
            a = ((int)a < 1) - 1 & a;
            if (0xff < (int)a)
                a = 0xff;
            b = ((int)b < 1) - 1 & b;
            if (0xff < (int)b)
                b = 0xff;
            c = ((int)c < 1) - 1 & c;
            if (0xff < (int)c)
                c = 0xff;
            p += 3;
            *dest = (short)(((int)b >> g_5853f8) << g_5853f4) + (short)(((int)a >> g_5853f0) << g_5853ec) + (short)(((int)c >> g_585400) << g_5853fc);
            dest++;
            col--;
        } while (col != 0);
    } while (row < 0x100);
    return 1;
}
