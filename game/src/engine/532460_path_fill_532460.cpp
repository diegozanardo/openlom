#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g12sl.h"
extern char g_555130[];
extern int g_574404, g_574408, g_57440c, g_574410, g_5d3858;
void *__stdcall f533864(int n, const char *file, int line, int z);
int __stdcall f53385e(void *p, const char *file, int line, int z);
struct __attribute__((aligned(8))) E4Ou {
    char p00[0x48];
    char lom_gap_0[72]; int f48;
};
struct E4Ow {
    E4Ou *f4a8330(int k, int z) __asm__("__ZN3Map17loc_find_of_classEii");
};
struct __attribute__((aligned(8))) E4Po {
    char p00[0x48];
    char lom_gap_0[72]; int f48;
    char lom_gap_1[4]; char p4c[0x54 - 0x4c];
    char lom_gap_2[8]; int f54;
    char lom_gap_3[4]; char p58[0xc4 - 0x58];
    char lom_gap_4[100]; G12Sl sl;
    E4Ow *f4c6fc0() __asm__("__ZN4G9Ct7f4c6fc0Ev");
};
struct E4Tm {
    char *base;
    char p04[0x1b8 - 4];
    char lom_gap_0[28]; int f1b8;
    void f4c6660() __asm__("__ZN4G9Tm7f4c6660Ev");
};
struct E4Pf;
struct __attribute__((aligned(8))) E4Cs {
    char p00[0x6c];
    char lom_gap_0[88]; int f6c;
    int f70;
    int f4a4c30(int k) __asm__("__ZN3Map10tile_flagsEi");
};
struct E4Pf {
    int f0;
    int *cost;
    int n;
    char lom_gap_0[4]; int w;
    void f531b20(int n) __asm__("__ZN4D2Z98z9_allocEi");
    void f531c70(int s) __asm__("__ZN4D5Dj15dijkstra_531c70Ei");
    int f531ed0(int s) __asm__("__ZN5D2Z108z10_pickEi");
    int path_fill_532460(E4Po *o, int goal, int start, int *dst, int *cnt, int maxlen, int flag);
};
extern E4Cs g_5ae958;
extern E4Tm g_5aef04;
int E4Pf::path_fill_532460(E4Po *o, int goal, int start, int *dst, int *cnt, int maxlen, int flag)
{
    volatile int room[2];
    room[0] = 0;
    int i = 0;
    if (o->f54 == 0) {
        *cnt = 0;
        return 0;
    }
    int total = g_5ae958.f70 * g_5ae958.f6c;
    w = g_5ae958.f6c;
    if (n != total) {
        f531b20(total);
        g_5d3858 = 0;
        g_574404 = -1;
        g_57440c = -1;
    }
    int loc[32];
    int tmp;
    int *sl = (int *)&o->sl;
    for (i = 0; i < 0x20; i++) {
        tmp = 1;
        o->sl.f527e90(i + 0x6c, &tmp);
        if (tmp < 1)
            tmp = 1;
        loc[i] = tmp;
    }
    if (g_574404 != goal || g_5d3858 != o->f54 || g_57440c != *sl || g_574410 != flag) {
        if (o->f54 == 0x40000) {
            if (g_5aef04.f1b8 == 0)
                g_5aef04.f4c6660();
            for (i = 0; i < total; i++) {
                if (*(short *)(g_5aef04.base + goal * 6 + 2) == *(short *)(g_5aef04.base + i * 6 + 2)) {
                    E4Ou *u = o->f4c6fc0()->f4a8330(i, 0);
                    if (start != i && u != 0 && u->f48 == o->f48)
                        cost[i] = 0x7fffffff;
                    else
                        cost[i] = loc[g_5ae958.f4a4c30(i)];
                } else
                    cost[i] = 0x7fffffff;
            }
        } else if (o->f54 == 0x80000) {
            if (g_5aef04.f1b8 == 0)
                g_5aef04.f4c6660();
            for (i = 0; i < total; i++) {
                if (*(short *)(g_5aef04.base + goal * 6 + 4) == *(short *)(g_5aef04.base + i * 6 + 4)) {
                    E4Ou *u = o->f4c6fc0()->f4a8330(i, 0);
                    if (start != i && u != 0 && u->f48 == o->f48)
                        cost[i] = 0x7fffffff;
                    else
                        cost[i] = loc[g_5ae958.f4a4c30(i)];
                } else
                    cost[i] = 0x7fffffff;
            }
        } else {
            for (i = 0; i < total; i++) {
                E4Ou *u = o->f4c6fc0()->f4a8330(i, 0);
                if (start == i || u == 0 || u->f48 != o->f48)
                    cost[i] = loc[g_5ae958.f4a4c30(i)];
                else
                    cost[i] = 0x7fffffff;
            }
        }
        g_574408 = start;
        g_5d3858 = lom_cld(8, &(o->f54));
        g_57440c = lom_cld(8, &(*sl));
        g_574410 = flag;
        g_574404 = goal;
        f531c70(goal);
    }
    int *path = (int *)f533864(maxlen * 4 + 4, g_555130, 0x3fa, 0);
    *path = start;
    int len = 1;
    int *q = path;
    int cur = start;
    do {
        q++;
        cur = f531ed0(cur);
        *q = cur;
        len++;
        if (cur == goal)
            goto found;
    } while (cur != -1 && len < maxlen);
    if (path != 0)
        f53385e(path, g_555130, 0x3eb, 0);
    return 0;
found:
    *cnt = len - 1;
    for (i = len; i > 0; i--)
        *dst++ = path[i - 1];
    if (path != 0)
        f53385e(path, g_555130, 0x3f6, 0);
    return 1;
}
