#include "../../include/lom/unit.h"
struct E2Ln {
    unsigned char *buf;
    int w; char lom_gap_0[4]; int  h; char lom_gap_1[4]; int  stride; char lom_gap_2[4]; int  pad; char lom_gap_3[4]; int  fl;
    void line_xor(int x1, int y1, int x2, int y2, unsigned mask);
};
void E2Ln::line_xor(int x1, int y1, int x2, int y2, unsigned mask)
{
    if (buf == 0)
        return;
    int dx = x2 - x1;
    int dy = y2 - y1;
    if (x1 < 0) {
        if (dx == 0)
            return;
        y1 = y1 - dy * x1 / dx;
        dy = y2 - y1;
        dx = x2;
        x1 = 0;
    } else if (x1 >= w) {
        if (dx == 0)
            return;
        int t = x1 - w + 1;
        int nx = w - 1;
        int ndx = x2 - nx;
        y1 = y1 - dy * t / dx;
        dy = y2 - y1;
        dx = ndx;
        x1 = nx;
    }
    if (y1 < 0) {
        if (dy == 0)
            return;
        x1 = x1 - dx * y1 / dy;
        if (x1 < 0)
            return;
        if (w <= x1)
            return;
        y1 = 0;
        dx = x2 - x1;
        dy = y2;
    } else if (h <= y1) {
        if (dy == 0)
            return;
        x1 = x1 - (y1 - h + 1) * dx / dy;
        if (x1 < 0)
            return;
        if (w <= x1)
            return;
        dx = x2 - x1;
        y1 = h - 1;
        dy = y2 - y1;
    }
    if (x2 < 0) {
        if (dx == 0)
            return;
        int t = dy * x2;
        x2 = 0;
        y2 = y2 - t / dx;
        dx = -x1;
        dy = y2 - y1;
    } else if (w <= x2) {
        if (dx == 0)
            return;
        int t = (x2 - w + 1) * dy / dx;
        x2 = w - 1;
        dx = x2 - x1;
        y2 = y2 - t;
        dy = y2 - y1;
    }
    if (y2 < 0) {
        if (dy == 0)
            return;
        x2 = x2 - dx * y2 / dy;
        if (x2 < 0)
            return;
        if (w <= x2)
            return;
        dx = x2 - x1;
        y2 = 0;
        dy = -y1;
    } else if (h <= y2) {
        if (dy == 0)
            return;
        x2 = x2 - (y2 - h + 1) * dx / dy;
        if (x2 < 0)
            return;
        if (w <= x2)
            return;
        y2 = h - 1;
        dx = x2 - x1;
        dy = y2 - y1;
    }
    int adx = dx < 0 ? -dx : dx;
    int ady = dy < 0 ? -dy : dy;
    if (ady < adx) {
        int len = dx;
        if (dx < 1) {
            x1 = x2;
            len = -dx;
            y1 = y2;
        }
        int iy = y1 << 16;
        int slope = (dy << 16) / dx;
        int n = len + 1;
        if ((fl & 4) == 0) {
            if (n != 0) {
                do {
                    if ((mask & 0xffff & (1 << (n & 15))) != 0) {
                        unsigned char *p = buf + (iy >> 16) * stride + x1;
                        *p = ~*p;
                    }
                    n--;
                    x1++;
                    iy += slope;
                } while (n != 0);
            }
        } else {
            int st = stride;
            if (n != 0) {
                do {
                    if ((mask & 0xffff & (1 << (n & 15))) != 0) {
                        unsigned short *p = (unsigned short *)buf + ((iy >> 16) * (st >> 1) + x1);
                        *p = ~*p;
                    }
                    n--;
                    x1++;
                    iy += slope;
                } while (n != 0);
            }
        }
    } else {
        int n, sl, y;
        if (dy < 1) {
            n = 1;
            if (dy < 0) {
                n = 1 - dy;
                x1 = x2 << 16;
                sl = (dx << 16) / dy;
                y = y2;
            } else {
                sl = 0;
                y = y1;
            }
        } else {
            n = dy + 1;
            x1 = x1 << 16;
            sl = (dx << 16) / dy;
            y = y1;
        }
        if ((fl & 4) == 0) {
            if (n != 0) {
                do {
                    if ((mask & 0xffff & (1 << (n & 15))) != 0) {
                        int o = stride * y + (x1 >> 16);
                        buf[o] = ~buf[o];
                    }
                    n--;
                    y++;
                    x1 += sl;
                } while (n != 0);
            }
        } else {
            int step = stride >> 1;
            if (n != 0) {
                int acc = step * y;
                do {
                    if ((mask & 0xffff & (1 << (n & 15))) != 0) {
                        unsigned short *p = (unsigned short *)buf + ((x1 >> 16) + acc);
                        *p = ~*p;
                    }
                    n--;
                    acc += step;
                    x1 += sl;
                } while (n != 0);
            }
        }
    }
}
