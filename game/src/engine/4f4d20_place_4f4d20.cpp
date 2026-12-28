#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/files/file_windows.h"
#include "../../include/lom/g6cell.h"
#ifdef __LP64__
extern void *lom_584aac;
#define g_584aac lom_584aac
typedef void *E3SfA;
struct E3Rec;
#define E3P8(r) ((short *)(r)->ents)
#define E3W0(r) G6FR_FL(r)
#define E3W2(r) ((r)->w)
#define E3W4(r) ((r)->h)
#define E3S8(r) ((r)->in.x)
#define E3SA(r) ((r)->in.y)
#define E3P0C(r) ((char *)(r)->sf)
#else
typedef unsigned E3SfA;
struct E3Rec { unsigned short w0, w2, w4, w6; short s8, sa; int p0c; };
#define E3P8(r) ((short *)*(int *)&(r)->s8)
#define E3W0(r) ((r)->w0)
#define E3W2(r) ((r)->w2)
#define E3W4(r) ((r)->w4)
#define E3S8(r) ((r)->s8)
#define E3SA(r) ((r)->sa)
#define E3P0C(r) ((r)->p0c)
#endif
struct E3Mg { int a, b, c, d; };
struct E3Sf {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int __stdcall s5(int *, E3SfA, int *, unsigned, int *);
    virtual void s6();
    virtual int __stdcall s7(int, int, E3SfA, int *, int);
};
#ifdef __LP64__
extern E3Sf *lom_584ab0;
#define g_584ab0 lom_584ab0
#else
extern E3Sf *g_584ab0;
#endif
struct E3Ln {
    virtual void v0();
    virtual void v1(int *);
    virtual void v2(int *);
    virtual void v3(int, int);
    virtual void v4();
    int place_4f4d20(E3Rec *r, E3SfA sfa, int x, int y, unsigned fl, int pct, E3Mg *mg, int a8);
};
int E3Ln::place_4f4d20(E3Rec *r_, E3SfA sfa, int x, int y, unsigned fl, int pct, E3Mg *mg, int a8)
{
#ifdef __LP64__
    G6Fr *r = (G6Fr *)r_;
#else
    E3Rec *r = r_;
#endif
    volatile int pad[22];
    int rc[4], rd[4], bd[4];
    int v10, v1c, st[2];
    int *v50;
    short sh;
    unsigned w;
    int t, s;
    pad[0] = 0;
    if ((fl & 4) == 0 || (E3W0(r) & 4) != 0) {
        v3(x, y);
        return 0;
    }
    if (E3P0C(r) == 0)
        return 0;
    if (fl & 0x80) {
        bd[0] = 0;
        bd[2] = (LOM_SCREEN_W - 1);
        bd[1] = 0;
        bd[3] = 0x1dc;
    } else {
        int *q = (int *)g_584aac;
        bd[0] = q[0];
        bd[2] = q[2];
        bd[1] = q[1];
        bd[3] = q[3];
    }
    w = E3W2(r);
    v1c = 0;
    v50 = 0;
    v10 = 0;
    st[1] = 0;
    int flip = ((fl & 1) ^ (E3W0(r) & 1)) != 0;
    if (flip) {
        if (E3W0(r) & 0xff00)
            sh = E3P8(r)[1];
        else
            sh = E3S8(r);
        sh = -sh;
        if ((w & 1) == 0)
            sh = sh + 1;
        if (a8 != 0) {
            v1c = 0x800;
            st[1] = 2;
        }
    } else {
        if (E3W0(r) & 0xff00)
            sh = E3P8(r)[1];
        else
            sh = E3S8(r);
    }
    int l = mg->a;
    int rr = mg->c;
    int h0 = w - rr;
    rd[0] = l;
    rd[2] = h0;
    if (pct != 100) {
        w = w * pct / 100;
        sh = sh * pct / 100;
    }
    t = sh - (w >> 1) + bd[0] + x + l;
    rc[0] = t;
    s = w + t - rr;
    rc[2] = s;
    if (t > bd[2] || s < bd[0]) {
        v4();
        return 0;
    }
    if (flip && a8 != 0) {
        t = t - bd[0];
        if (t < 0) {
            h0 += t;
            rc[0] = bd[0];
            rd[2] = h0;
            v10 = 1;
        } else {
            t = bd[2] - s + 1;
            if (t < 0) {
                s += t;
                l -= t;
                rc[2] = s;
                rd[0] = l;
                v10 = 1;
            }
        }
    } else {
        t = t - bd[0];
        if (t < 0) {
            l -= t;
            rc[0] = bd[0];
            rd[0] = l;
        } else {
            t = bd[2] - s + 1;
            if (t < 0) {
                h0 += t;
                s += t;
                rc[2] = s;
                rd[2] = h0;
                v10 = 1;
            }
        }
    }
    v1(rc);
    unsigned h = E3W4(r);
    int flip2 = ((fl & 2) ^ (E3W0(r) & 2)) != 0;
    if (flip2) {
        if (E3W0(r) & 0xff00)
            sh = E3P8(r)[( 4 )];
        else
            sh = E3SA(r);
        v1c |= 0x800;
        st[1] |= 4;
        sh = -sh;
    } else {
        if (E3W0(r) & 0xff00)
            sh = E3P8(r)[( 4 )];
        else
            sh = E3SA(r);
    }
    int tp = mg->b;
    int bt = mg->d;
    int h1 = h - bt;
    rd[1] = tp;
    rd[3] = h1;
    if (pct != 100) {
        h = h * pct / 100;
        sh = sh * pct / 100;
    }
    t = sh - (h >> 1) + bd[1] + y + tp;
    rc[1] = t;
    s = h + t - bt;
    rc[3] = s;
    if (t > bd[3] || s < bd[1]) {
        v4();
        return 0;
    }
    if (flip2) {
        t = t - bd[1];
        if (t < 0) {
            h1 -= t;
            rc[1] = bd[1];
            rd[3] = h1;
            v10++;
        } else {
            t = bd[3] - s + 1;
            if (t < 0) {
                s += t;
                tp -= t;
                rc[3] = s;
                rd[1] = tp;
                v10++;
            }
        }
    } else {
        t = t - bd[1];
        if (t < 0) {
            tp -= t;
            rc[1] = bd[1];
            rd[1] = tp;
        } else {
            t = bd[3] - s + 1;
            if (t < 0) {
                s += t;
                h1 += t;
                rc[3] = s;
                rd[3] = h1;
                v10++;
            }
        }
    }
    v2(rc);
    if (v1c == 0 && pct == 100 && v10 == 0) {
        g_584ab0->s7(rc[0], rc[1], sfa, rd, 0x11);
        return 0;
    }
    int *pp;
    if (v1c & 0x800) {
        st[0] = 100;
        pp = &st[0];
    } else
        pp = v50;
    g_584ab0->s5(rc, sfa, rd, v1c | 0x1008000, pp);
    return 0;
}
