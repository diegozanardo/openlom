#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
extern char g_5a7b50[];
#ifdef __LP64__
struct LomSurf48dab0 {
    unsigned char *pix;
    long w;
    long h;
    int pitch;
    int r;
    long x10;
    unsigned char flags;
};
#endif
void *G5Ui::f48dab0(int x, int y, int *out, lom_iptr z)
{
    G5Ui *t = this;
    for (;;) {
        int k = 0;
        if (0 < LOM_WN(t)) {
            int o = 0;
            do {
                G5Spr *sp = (G5Spr *)((G5ImpY *)&g_5a7b50)->f4927f0(LOM_UR_ID(LOM_WKIDS(t) + o));
                int v;
                if (sp != 0 && (v = sp->f46cab0(z, x, y), v != -1)) {
                    *out = v;
                    return sp;
                }
                G5Ui *u = (G5Ui *)((G5ResY *)&g_res)->f5005f0(LOM_UR_ID(LOM_WKIDS(t) + o));
                if (u != 0) {
                    void *r = u->f48dab0(x, y, out, z);
                    if (r != 0)
                        return r;
                }
                k = k + 1;
                o = o + LOM_URSZ;
            } while (k < LOM_WN(t));
        }
        int *p4 = t->f48ee40();
        if (p4 != 0) {
            int *s = (int *)lom_cld(8, &(*p4));
            int dy = y - LOM_WOY(t);
            int dx = x - LOM_WOX(t);
            unsigned c;
#ifdef __LP64__
            LomSurf48dab0 *sf = (LomSurf48dab0 *)s;
            if ((sf->flags & 4) == 0) {
#else
            if ((*(unsigned char *)(s + 5) & 4) == 0) {
#endif
                if (dx < 0 || dy < 0 || p4[(4)] <= dx || p4[(5)] <= dy)
                    goto neg;
#ifdef __LP64__
                c = *(unsigned char *)((p4[(3)] + dy) * sf->pitch + p4[(2)] + dx + sf->pix);
#else
                c = *(unsigned char *)((p4[2] + dy) * s[3] + p4[1] + dx + *s);
#endif
            } else if (dx < 0 || dy < 0 || p4[(4)] <= dx || p4[(5)] <= dy) {
            neg:
                c = 0xffffffff;
            } else {
#ifdef __LP64__
                c = *(unsigned short *)(sf->pix + ((p4[(3)] + dy) * (sf->pitch >> 1) + p4[(2)] + dx) * 2);
#else
                c = *(unsigned short *)(*s + ((p4[2] + dy) * (s[3] >> 1) + p4[1] + dx) * 2);
#endif
            }
            if (0 < (int)c)
                return 0;
        }
        if ((*(unsigned char *)&LOM_WFL(t) & 4) == 0)
            return 0;
        t = (G5Ui *)LOM_WPAR(t);
        if (t == 0)
            return 0;
    }
}
