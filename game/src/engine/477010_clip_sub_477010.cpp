#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct E1Cs {
    int n, cap, area, over;
    int *rects;
    int clip_sub(int p1, int p2, int p3, int p4);
};
int E1Cs::clip_sub(int p1, int p2, int p3, int p4)
{
    int i1, i2, i3, i4, i5, i8, idx, off;
    int *pv;
    int b;
    volatile int room[16];
    room[0] = 0;
    if (p3 < p1)
        return 1;
L33:
    if (p4 < p2)
        return 1;
    idx = 0;
    off = 0;
    for (;;) {
        if (n <= idx)
            return 0;
        pv = LOM_I2P(int *, off + LOM_P2I(rects));
        i8 = *pv;
        if (i8 <= p3 && p1 <= (i1 = (LOM_UNSHIFTED("src/eng/477010_clip_sub_477010.cpp:26: []: object of unknown layout"), pv[2])) && (i2 = (LOM_UNSHIFTED("src/eng/477010_clip_sub_477010.cpp:26: []: object of unknown layout"), pv[1])) <= p4 && p2 <= (i3 = (LOM_UNSHIFTED("src/eng/477010_clip_sub_477010.cpp:26: []: object of unknown layout"), pv[3]))) {
            if (p1 < i8) {
            L_ad:
                if (i1 <= p3 && p2 <= i2 && i3 <= p4) {
                    pv = LOM_I2P(int *, idx * 0x10 + LOM_P2I(rects));
                    idx = pv[1];
                    i8 = *pv;
                    i1 = pv[2];
                    i2 = *pv;
                    i3 = pv[2];
                    i4 = pv[2];
                    i5 = pv[3];
                    b = clip_sub(p1, p2, *pv - 1, p4);
                    if (b != 0 && (b = clip_sub(i4 + 1, p2, p3, p4)) != 0 && (b = clip_sub(i8, p2, i1, idx - 1)) != 0) {
                        b = clip_sub(i2, i5 + 1, i3, p4);
                        if (b != 0)
                            return 1;
                        return b;
                    }
                    return 0;
                }
                if (i8 == p1 && i1 == p3) {
#ifdef __LP64__
                    pv = rects + idx * 4;
                    idx = pv[1];
                    if (idx < p2)
                        p2 = pv[3] + 1;
                    else
                        p4 = idx - 1;
#else
                    i8 = idx * 0x10 + (int)rects;
                    idx = *(int *)(i8 + 4);
                    if (idx < p2)
                        p2 = *(int *)(i8 + 0xc) + 1;
                    else
                        p4 = idx - 1;
#endif
                    goto L195;
                }
            } else {
                if (p3 <= i1 && i2 <= p2 && p4 <= i3)
                    return 1;
                if (p1 <= i8)
                    goto L_ad;
            }
            if (i2 == p2 && i3 == p4)
                break;
            if (p1 < i8 || i1 < p3) {
                if (p2 < i2 || i3 < p4) {
                    pv = LOM_I2P(int *, idx * 0x10 + LOM_P2I(rects));
                    idx = pv[1];
                    if (p2 <= idx) {
                        i8 = pv[3];
                        i1 = *pv;
                        if (p4 < i8) {
                            if (i1 < p1) {
                                b = clip_sub(pv[2] + 1, idx, p3, p4);
                                if (b == 0)
                                    return b;
                            } else {
                                i8 = pv[2];
                                if (i8 <= p3) {
                                    i2 = *pv;
                                    i3 = pv[2];
                                    b = clip_sub(p1, p2, i1 - 1, p4);
                                    if (b == 0)
                                        return b;
                                    b = clip_sub(i8 + 1, p2, p3, p4);
                                    if (b == 0)
                                        return b;
                                    b = clip_sub(i2, p2, i3, idx - 1);
                                    return b != 0;
                                }
                                b = clip_sub(p1, idx, i1 - 1, p4);
                                if (b == 0)
                                    return b;
                            }
                            b = clip_sub(p1, p2, p3, idx - 1);
                            return b != 0;
                        }
                        if (p1 <= i1) {
                            i2 = pv[1];
                            i3 = pv[3];
                            b = clip_sub(p1, p2, p3, idx - 1);
                            if (b == 0)
                                return b;
                            b = clip_sub(p1, i8 + 1, p3, p4);
                            if (b == 0)
                                return b;
                            b = clip_sub(p1, i2, i1 - 1, i3);
                            return b != 0;
                        }
                        i1 = pv[1];
                        i2 = pv[3];
                        i3 = pv[2];
                        b = clip_sub(p1, p2, p3, idx - 1);
                        if (b == 0)
                            return b;
                        b = clip_sub(p1, i8 + 1, p3, p4);
                        if (b == 0)
                            return b;
                        b = clip_sub(i3 + 1, i1, p3, i2);
                        return b != 0;
                    }
                    if (p1 <= *pv) {
                        if (p3 < pv[2]) {
                            idx = pv[3];
                            b = clip_sub(p1, p2, *pv - 1, idx);
                            if (b == 0)
                                return b;
                            b = clip_sub(p1, idx + 1, p3, p4);
                            return b != 0;
                        }
                        idx = *pv;
                        i8 = pv[2];
                        i1 = pv[2];
                        i2 = pv[3];
                        b = clip_sub(p1, p2, *pv - 1, p4);
                        if (b == 0)
                            return b;
                        b = clip_sub(i1 + 1, p2, p3, p4);
                        if (b == 0)
                            return b;
                        b = clip_sub(idx, i2 + 1, i8, p4);
                        return b != 0;
                    }
                    idx = pv[3];
                    b = clip_sub(pv[2] + 1, p2, p3, idx);
                    i8 = p1;
                    p2 = idx + 1;
                    if (b == 0)
                        return b;
                L_417:
                    b = clip_sub(i8, p2, p3, p4);
                    return b != 0;
                }
                if (p1 < i8) {
                    if (i1 < p3) {
                        pv = LOM_I2P(int *, idx * 0x10 + LOM_P2I(rects));
                        i8 = pv[2] + 1;
                        b = clip_sub(p1, p2, *pv - 1, p4);
                        if (b == 0)
                            return b;
                        goto L_417;
                    }
                    if (p1 < i8) {
                        p3 = i8 - 1;
                        goto L_147;
                    }
                }
                p1 = i1 + 1;
            } else {
                if (p2 < i2) {
                    if (i3 < p4) {
#ifdef __LP64__
                        pv = rects + idx * 4;
                        idx = pv[3];
                        b = clip_sub(p1, p2, p3, pv[1] - 1);
#else
                        i8 = idx * 0x10 + (int)rects;
                        idx = *(int *)(i8 + 0xc);
                        b = clip_sub(p1, p2, p3, *(int *)(i8 + 4) - 1);
#endif
                        if (b == 0)
                            return b;
                        b = clip_sub(p1, idx + 1, p3, p4);
                        return b != 0;
                    }
                    if (p2 < i2) {
                        p4 = i2 - 1;
                        goto L_147;
                    }
                }
                p2 = i3 + 1;
            }
        }
    L_147:
        idx = idx + 1;
        off = off + 0x10;
    }
    pv = LOM_I2P(int *, idx * 0x10 + LOM_P2I(rects));
    idx = *pv;
    if (idx < p1)
        p1 = pv[2] + 1;
    else
        p3 = idx - 1;
L195:
    if (p3 < p1)
        return 1;
    goto L33;
}
