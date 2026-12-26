#include "../../include/lom/unit.h"
#include <string.h>
extern char g_574008[];
extern char g_55cd50[];
struct Rect4 {
    int x0, y0, x1, y1;
};
struct Bmp {
    char *bits;
    int w;
    char lom_gap_0[4]; int h;
    char lom_gap_1[4]; int stride;
    char lom_gap_2[4]; int p10;
    char lom_gap_3[4]; unsigned flags;
    void f4952c0(int w, int h, int a) __asm__("__ZN4G6Pl7f4952c0Eiii");
#ifdef __LP64__
                    
#endif
};
struct Canvas {
    Bmp *bmp;
    int p4, p8;
    int w;
    int h;
};
struct __attribute__((aligned(8))) Pal {
    int d[3];
    Pal(const char *src) __asm__("__ZN4G6LsC1EPPc");
};
struct __attribute__((aligned(8))) Spr {
    char p[0xc];
    char lom_gap_0[12]; char name[0x104];
    char lom_gap_1[4]; int f110; char lom_gap_2[4]; int  f114; int  f118;
    char q[0x124 - 0x11c];
    Spr() __asm__("__lom_thisret___ZN7T49aba016army_ctor_49aba0Ev");
    ~Spr() __asm__("__ZN4G6SnD1Ev");
    void f49b450(void *src, Pal *pal) __asm__("__ZN4E2Sn7sn_loadEPhPi");
char lom_gap_3[8]; };
struct __attribute__((aligned(8))) Imp {
    int p0; char lom_gap_0[4]; int  p4; char lom_gap_1[4]; int  p8;
    char lom_gap_2[4]; int frame;
    char lom_gap_3[4]; int q[0xc];
    Imp() __asm__("__ZN4G6SwC1Ev");
    ~Imp() __asm__("__ZN4G6SwD1Ev");
    void f49c9d0(Spr *s) __asm__("__ZN4G6Sw7f49c9d0EP4G6Ho");
    void f49da80(int act) __asm__("__ZN4G6Sw7f49da80Ei");
    void f49dcc0(int face) __asm__("__ZN4G6Sw7f49dcc0Ei");
    void f49d9a0() __asm__("__ZN4G6Sw7f49d9a0Ev");
#ifdef __LP64__
    int *f49cc10(Rect4 *o, int w, int h) __asm__("__ZN4I5Sw7sw_rectEPiii");
#else
    Rect4 f49cc10(int w, int h);
#endif
    void f49d510(Bmp *b, int x, int y, int a, int c) __asm__("__ZN4G6Sw7f49d510EP4G6Pliiii");
char lom_gap_4[48]; };
#ifdef __LP64__
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/c_d2rk.h"
lom_uptr __stdcall g7_4b0b80(unsigned tag, int *pl, int key);
struct LayerRef {
    int tag;
    lom_iptr val;
};
struct Layers {
    LayerRef d[3];
};
#define LOM_LAYER(l, k, key) ((void *)g7_4b0b80((l)->d[k].tag, (int *)(l)->d[k].val, (key)))
#define LOM_IMPRECT(imp, r, w, h) (imp).f49cc10(&(r), (w), (h))
#else
struct Layers {
    int d[6];
    void *f4b0b80(int a, int b, int key);
};
#define LOM_LAYER(l, k, key) (l)->f4b0b80((l)->d[2 * (k)], (l)->d[2 * (k) + 1], (key))
#define LOM_IMPRECT(imp, r, w, h) r = (imp).f49cc10((w), (h))
#endif
struct ObjTab {
    Layers *f4b0ee0(int id) __asm__("__ZN4G7Ar7f4b0ee0Ei");
};
extern ObjTab g_5cd328;
struct __attribute__((aligned(8))) UnitDef : D2Rk {
    char p[0x4c];
    char lom_gap_0[76]; int id;
    void unit_render_4219e0(Canvas *c, int unused, int key, int act, int frame);
};
void UnitDef::unit_render_4219e0(Canvas *c, int unused, int key, int act, int frame)
{
    Spr s[4];
    Layers *l = 0;
    Imp imp;
    Pal p0(g_574008);
    Pal p1(g_55cd50);
    Bmp *b = c->bmp;
    void *v = f523260(key);
    s[0].f49b450(v, &p0);
    if (act != 9)
        l = g_5cd328.f4b0ee0(id);
    if (l != 0) {
        v = LOM_LAYER(l, 0, key);
        if (v != 0)
            s[1].f49b450(v, &p1);
        v = LOM_LAYER(l, 1, key);
        if (v != 0)
            s[2].f49b450(v, &p1);
        v = LOM_LAYER(l, 2, key);
        if (v != 0)
            s[3].f49b450(v, &p1);
    }
    int y0 = 0xf0;
    int y1 = 0xf0;
    int x0 = 0x140;
    int x1 = 0x140;
    int act2 = act != 0 ? 2 : 0;
    Rect4 r;
    if (s[0].name[0]) {
        imp.f49c9d0(&s[0]);
        imp.f49da80(act);
        imp.f49dcc0(3);
        imp.frame = frame - 1;
        imp.f49d9a0();
        LOM_IMPRECT(imp, r, 0x140, 0xf0);
        if (r.x0 < 0x140)
            x0 = r.x0;
        if (r.y0 < 0xf0)
            y0 = r.y0;
        if (r.x1 >= 0x140)
            x1 = r.x1;
        if (r.y1 >= 0xf0)
            y1 = r.y1;
    }
    if (s[1].name[0]) {
        imp.f49c9d0(&s[1]);
        imp.f49da80(act2);
        imp.f49dcc0(3);
        imp.frame = frame - 1;
        imp.f49d9a0();
        LOM_IMPRECT(imp, r, 0x140, 0xf0);
        if (r.x0 < x0)
            x0 = r.x0;
        if (r.y0 < y0)
            y0 = r.y0;
        if (r.x1 >= x1)
            x1 = r.x1;
        if (r.y1 >= y1)
            y1 = r.y1;
    }
    if (s[2].name[0]) {
        imp.f49c9d0(&s[2]);
        imp.f49da80(act2);
        imp.f49dcc0(3);
        imp.frame = frame - 1;
        imp.f49d9a0();
        LOM_IMPRECT(imp, r, 0x140, 0xf0);
        if (r.x0 < x0)
            x0 = r.x0;
        if (r.y0 < y0)
            y0 = r.y0;
        if (r.x1 >= x1)
            x1 = r.x1;
        if (r.y1 >= y1)
            y1 = r.y1;
    }
    if (s[3].name[0]) {
        imp.f49c9d0(&s[3]);
        imp.f49da80(act2);
        imp.f49dcc0(3);
        imp.frame = frame - 1;
        imp.f49d9a0();
        LOM_IMPRECT(imp, r, 0x140, 0xf0);
        if (r.x0 < x0)
            x0 = r.x0;
        if (r.y0 < y0)
            y0 = r.y0;
        if (r.x1 >= x1)
            x1 = r.x1;
        if (r.y1 >= y1)
            y1 = r.y1;
    }
    b->f4952c0(x1 - x0 + 1, y1 - y0 + 1, 1);
    b->flags |= 0x10;
    memset(b->bits, 0, b->stride * b->h);
    c->w = lom_cld(8, &(b->w));
    c->h = lom_cld(8, &(b->h));
    if (act == 9) {
        if (s[0].name[0]) {
            imp.f49c9d0(&s[0]);
            imp.f49da80(9);
            imp.f49dcc0(3);
            imp.frame = frame - 1;
            imp.f49d9a0();
            LOM_IMPRECT(imp, r, 0x140, 0xf0);
            imp.f49d510(b, r.x0 - x0, r.y0 - y0, -1, 1);
        }
    } else {
        if (s[0].name[0]) {
            imp.f49c9d0(&s[0]);
            imp.f49da80(act);
            imp.f49dcc0(3);
            imp.frame = frame - 1;
            imp.f49d9a0();
            LOM_IMPRECT(imp, r, 0x140, 0xf0);
            imp.f49d510(b, r.x0 - x0, r.y0 - y0, -1, 1);
        }
        if (s[1].name[0]) {
            imp.f49c9d0(&s[1]);
            imp.f49da80(act2);
            imp.f49dcc0(3);
            imp.frame = frame - 1;
            imp.f49d9a0();
            LOM_IMPRECT(imp, r, 0x140, 0xf0);
            imp.f49d510(b, r.x0 - x0, r.y0 - y0, -1, 1);
        }
        if (s[2].name[0]) {
            imp.f49c9d0(&s[2]);
            imp.f49da80(act2);
            imp.f49dcc0(3);
            imp.frame = frame - 1;
            imp.f49d9a0();
            LOM_IMPRECT(imp, r, 0x140, 0xf0);
            imp.f49d510(b, r.x0 - x0, r.y0 - y0, -1, 1);
        }
        if (s[3].name[0]) {
            imp.f49c9d0(&s[3]);
            imp.f49da80(act2);
            imp.f49dcc0(3);
            imp.frame = frame - 1;
            imp.f49d9a0();
            LOM_IMPRECT(imp, r, 0x140, 0xf0);
            imp.f49d510(b, r.x0 - x0, r.y0 - y0, -1, 1);
        }
    }
}
