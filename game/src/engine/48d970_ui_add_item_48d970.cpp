#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
int G5Ui::f48d970(unsigned a, int b, int c, int d, lom_iptr e, int f, lom_iptr g, int h, lom_iptr i)
{
    if (LOM_WKIDS(this) == 0 || LOM_WN(this) >= LOM_WCAP(this))
        return -1;
    int *r = ((G5ResY *)&g_res)->f5005f0(a);
    int k;
    if (r != 0) {
        lom_iptr pu = LOM_WKIDS(this);
        for (k = 0; k < LOM_WN(this); k++, pu += LOM_URSZ) {
            if (LOM_UR_ID(pu) == a)
                return -2;
        }
        int t = ((G5ResY *)&g_res)->f505750(a);
        if (t != 0)
            return -3;
        PF(r, int, 216) = k;
        PF(r, lom_iptr, 208) = lom_p2i(this);
    }
    int n = LOM_WN(this);
    lom_iptr pi = LOM_WKIDS(this);
    for (k = 0; k < n; k++, pi += LOM_URSZ) {
        if (LOM_UR_ID(pi) == a && LOM_UR_X(pi) == b && LOM_UR_Y(pi) == c)
            return -4;
    }
    int o = n * LOM_URSZ;
    lom_cst(8, &((((lom_urec *)((((lom_win *)(this))->f4c) + o))->id)),  (a));
    lom_cst(8, &((((lom_urec *)((((lom_win *)(this))->f4c) + o))->x)),  (b));
    LOM_UR_Y(LOM_WKIDS(this) + o) = c;
    LOM_UR_W8(LOM_WKIDS(this) + o) = 0;
    lom_iptr q = LOM_WKIDS(this);
    lom_cst(8, &((((lom_urec *)(q + o))->t[0].tag)),  (d));
    LOM_UR_VAL(q + o, 0) = e;
    q = LOM_WKIDS(this);
    lom_cst(8, &((((lom_urec *)(q + o))->t[1].tag)),  (f));
    LOM_UR_VAL(q + o, 1) = g;
    q = LOM_WKIDS(this);
    lom_cst(8, &((((lom_urec *)(q + o))->t[2].tag)),  (h));
    LOM_UR_VAL(q + o, 2) = i;
    LOM_UR_OWN(LOM_WKIDS(this) + o) = LOM_P2I(this);
    LOM_WN(this) = LOM_WN(this) + 1;
    return n;
}
#else
int G5Ui::f48d970(unsigned a, int b, int c, int d, int e, int f, int g, int h, int i)
{
    if (*(int *)((char *)this + 0x4c) == 0 || *(int *)((char *)this + 0x50) >= *(int *)((char *)this + 0x54))
        return -1;
    int *r = ((G5ResY *)&g_res)->f5005f0(a);
    int k;
    if (r != 0) {
        unsigned *pu = (unsigned *)(*(int *)((char *)this + 0x4c) + 0xc);
        for (k = 0; k < *(int *)((char *)this + 0x50); k++, pu += 0xb) {
            if (*pu == a)
                return -2;
        }
        int t = ((G5ResY *)&g_res)->f505750(a);
        if (t != 0)
            return -3;
        r[0x1f] = k;
        *(G5Ui **)(r + 0x1e) = this;
    }
    int n = *(int *)((char *)this + 0x50);
    int *pi = *(int **)((char *)this + 0x4c);
    for (k = 0; k < n; k++, pi += 0xb) {
        if (pi[3] == a && *pi == b && pi[1] == c)
            return -4;
    }
    int o = n * 0x2c;
    *(unsigned *)(*(int *)((char *)this + 0x4c) + 0xc + o) = a;
    *(int *)(*(int *)((char *)this + 0x4c) + o) = b;
    *(int *)(*(int *)((char *)this + 0x4c) + 4 + o) = c;
    *(int *)(*(int *)((char *)this + 0x4c) + 8 + o) = 0;
    int q = *(int *)((char *)this + 0x4c);
    *(int *)(q + 0x10 + o) = d;
    *(int *)(q + 0x14 + o) = e;
    q = *(int *)((char *)this + 0x4c);
    *(int *)(q + 0x18 + o) = f;
    *(int *)(q + 0x1c + o) = g;
    q = *(int *)((char *)this + 0x4c);
    *(int *)(q + 0x20 + o) = h;
    *(int *)(q + 0x24 + o) = i;
    *(G5Ui **)(*(int *)((char *)this + 0x4c) + 0x28 + o) = this;
    *(int *)((char *)this + 0x50) = *(int *)((char *)this + 0x50) + 1;
    return n;
}
#endif
