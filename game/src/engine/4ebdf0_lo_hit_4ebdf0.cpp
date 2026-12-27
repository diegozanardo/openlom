#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
int G9Lo::f4ebdf0(int x, int y)
{
    if ((flags & 1) != 0) {
        int k = 0;
        if (0 < n + 1) {
            int *q = (int *)((char *)this + (112));
            G5Rect *r = (G5Rect *)((char *)this + (288));
            do {
                if (PtInRect(r, x, y) != 0)
                    return k;
#ifdef __LP64__
                G6Pl4 *o = (G6Pl4 *)((void **)&PF(this, void *, 112))[k];
#else
                G6Pl4 *o = (G6Pl4 *)*q;
#endif
                if (o != 0) {
                    G5Rect t;
#ifdef __LP64__
                    t.l = (&PF(this, int, 216))[k];
                    t.t = (&PF(this, int, 384))[k];
#else
                    t.l = q[0x11];
                    t.t = q[0x3b];
#endif
#ifdef __LP64__
                    t.b = o->e + t.t;
#else
                    t.b = *(int *)((char *)o + 0x10) + t.t;
#endif
#ifdef __LP64__
                    t.r = o->d + t.l;
#else
                    t.r = *(int *)((char *)o + 0xc) + t.l;
#endif
                    if (PtInRect(&t, x, y) != 0)
                        return k;
                }
                r++;
                k++;
                q++;
            } while (k < n + 1);
            return -1;
        }
        } else {
        int k = 0;
        if (0 < n + 1) {
            int *q = (int *)((char *)this + (112));
            G5Rect *r = (G5Rect *)((char *)this + (288));
            do {
                if (PtInRect(r, x, y) != 0)
                    return k;
#ifdef __LP64__
                G6Pl4 *o = (G6Pl4 *)((void **)&PF(this, void *, 112))[k];
#else
                G6Pl4 *o = (G6Pl4 *)*q;
#endif
                if (o != 0) {
                    G5Rect t;
#ifdef __LP64__
                    t.l = (&PF(this, int, 384))[k];
                    t.t = (&PF(this, int, 216))[k];
#else
                    t.l = q[0x3b];
                    t.t = q[0x11];
#endif
#ifdef __LP64__
                    t.b = o->e + t.t;
#else
                    t.b = *(int *)((char *)o + 0x10) + t.t;
#endif
#ifdef __LP64__
                    t.r = o->d + t.l;
#else
                    t.r = *(int *)((char *)o + 0xc) + t.l;
#endif
                    if (PtInRect(&t, x, y) != 0)
                        return k;
                }
                r++;
                k++;
                q++;
            } while (k < n + 1);
            return -1;
        }
    }
    return -1;
}
