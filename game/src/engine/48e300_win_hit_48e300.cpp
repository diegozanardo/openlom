#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/direct.h"
#ifdef __LP64__
#include "../../include/lom/lp64.h"
extern char g_5a7b50[];
#ifdef __LP64__
extern "C" int lom_pl4_hit(const void *, int, int);
#endif
unsigned G5Win::f48e300(unsigned a, int b, int c, int d)
{
    G5ImpQ *o = ((G5ImpY *)&g_5a7b50)->f491c20((int)(((lom_win *)(this))->f0c[0].f0));
    if (o == 0) {
        G5Win *w = (G5Win *)((G5ResY *)&g_res)->f5005f0((((lom_win *)(this))->f0c[0].f0));
        if (w != 0)
            return w->f48e260(a, b, c, d);
    } else {
        G5Rect r;
        if (o->f491910(&r, c + *(int *)this, *(int *)((char *)this + (8)) + d) == 0)
            return 0;
        if (PtInRect(&r, a, b) != 0) {
#ifdef __LP64__
            void *p = (void *)((G5ImpY *)&g_5a7b50)->f492760((int)(((lom_win *)(this))->f0c[0].f0));
            if (p == 0)
                return 1;
            return lom_pl4_hit(p, a - c, b - d);
#else
            int *p = ((G5ImpY *)&g_5a7b50)->f492760((int)(((lom_win *)(this))->f0c[0].f0));
            if (p == 0)
                return 1;
            int *s = (int *)*p;
            int dy = b - d;
            int dx = a - c;
            if ((*(unsigned char *)(s + 5) & 4) == 0) {
                if (-1 < dx && -1 < dy && dx < p[3] && dy < p[4])
                    return *(char *)((p[2] + dy) * s[3] + p[1] + dx + *s) != 0;
            } else if (-1 < dx && -1 < dy && dx < p[3] && dy < p[4]) {
                return *(short *)(*s + ((p[2] + dy) * (s[3] >> 1) + p[1] + dx) * 2) != 0;
            }
            return 1;
#endif
        }
    }
    return 0;
}
#else
extern char g_5a7b50[];
unsigned G5Win::f48e300(unsigned a, int b, int c, int d)
{
    G5ImpQ *o = ((G5ImpY *)&g_5a7b50)->f491c20(*(int *)((char *)this + 0xc));
    if (o == 0) {
        G5Win *w = (G5Win *)((G5ResY *)&g_res)->f5005f0(*(unsigned *)((char *)this + 0xc));
        if (w != 0)
            return w->f48e260(a, b, c, d);
    } else {
        G5Rect r;
        if (o->f491910(&r, c + *(int *)this, *(int *)((char *)this + 4) + d) == 0)
            return 0;
        if (PtInRect(&r, a, b) != 0) {
            int *p = ((G5ImpY *)&g_5a7b50)->f492760(*(int *)((char *)this + 0xc));
            if (p == 0)
                return 1;
            int *s = (int *)*p;
            int dy = b - d;
            int dx = a - c;
            if ((*(unsigned char *)(s + 5) & 4) == 0) {
                if (-1 < dx && -1 < dy && dx < p[3] && dy < p[4])
                    return *(char *)((p[2] + dy) * s[3] + p[1] + dx + *s) != 0;
            } else if (-1 < dx && -1 < dy && dx < p[3] && dy < p[4]) {
                return *(short *)(*s + ((p[2] + dy) * (s[3] >> 1) + p[1] + dx) * 2) != 0;
            }
            return 1;
        }
    }
    return 0;
}
#endif
