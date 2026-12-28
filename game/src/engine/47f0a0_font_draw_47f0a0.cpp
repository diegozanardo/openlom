#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../../platform/include/lom_text_run.h"
extern int g_58364c;
struct D1R14 {
    int f0, f4, f8, fc, f10, f14;
    D1R14()
    {
        g_58364c += 0x14;
        f4 = 0;
        f14 = 0;
        f10 = 0;
        fc = 0;
        f8 = 0;
    }
    ~D1R14() { g_58364c -= 0x14; }
};
struct D1Glyph {
    D1R14 r;
    unsigned char ox; unsigned char  oy; unsigned char  w; unsigned char  pad;
};
struct D1Page { /* G6Pl */
    char *a0; int w, gap_0, h, gap_1, pitch; char *x10; int flags; void *z18; char *z1c;
};
struct D1Dst {
    int f47efd0(int r, int g, int b) __asm__("__ZN5D1Pal18pal_nearest_47efd0Eiii");
    void f497270(int x, int y, int one, int h, short c) __asm__("__ZN4D1Fr9fill_rectEiijit");
    void f495db0(void *rec, int x, int y) __asm__("__ZN5E2Pl37pl_blitEP4E2Spii");
    void f496340(void *rec, int x, int y, int z) __asm__("__ZN5D4Pl218pl_blit_key_496340EP4D4Spiih");
};
#if __SIZEOF_POINTER__ == 8
struct D1Rec {
    void *a;
    int x, y, w, h;
};
#define D1_P00 void *surf; int adv
#define D1_SP(g) D1Rec sp_ = {surf, (g).r.f8, (g).r.fc, (g).r.f10, (g).r.f14}; void *sp = &sp_
#else
#define D1_P00 char p00[8]
#define D1_SP(g) void *sp = &(g).r.f4
#endif
struct D1Font {
    D1_P00;
    int f8;
    int fc;
    D1Glyph ent[0x100];
    int font_draw_text(D1Dst *dst, unsigned char *s, int x, int y, int n, int flag, int cur);
};
int D1Font::font_draw_text(D1Dst *dst, unsigned char *s, int x, int y, int n, int flag, int cur)
{
    short col = (short)dst->f47efd0(0xff, 0xff, 0xff);
    D1Glyph g;
    int cx = x;
    int adv;
    int i;
    bool drawn = false;
#if __SIZEOF_POINTER__ == 8
    if (n > 0) {
        int width = 0;
        for (i = 0; i < n; i++)
            width += (ent[s[i]].r.f0 > 0 ? ent[s[i]].r.f0 : 0) + fc;
        D1Page *to = (D1Page *)dst, *from = (D1Page *)surf;
        D1Glyph &h = ent[ent['H'].r.f0 > 0 ? 'H' : '0'];
        lom_text_font tf = {to->a0, to->w, to->h, to->pitch, from ? from->z1c : 0, 0, h.r.f10, h.r.f14, from ? from->pitch : 0, h.oy, h.r.fc};
        if (from && from->a0 && h.r.f0 > 0)
            tf.cap = (unsigned char *)from->a0 + h.r.fc * from->pitch + h.r.f8;
        drawn = lom_text_run(&tf, s, n, x, y, width - fc, f8);
    }
#endif
    for (i = 0; i < n; i++) {
        if (i == cur)
            dst->f497270((x + cx) >> 1, y, 1, f8, col);
        g = ent[s[i]];
        if (g.r.f0 <= 0) {
            adv = 0;
        } else {
            adv = g.r.f0;
            if (g.r.f4 != 0 && !drawn) {
                D1_SP(g);
                if (flag == 0)
                    dst->f496340(sp, cx + g.ox, y + g.oy, 0);
                else
                    dst->f495db0(sp, cx + g.ox, y + g.oy);
            }
        }
        x = cx + g.w;
        cx = cx + adv + fc;
    }
    return x;
}
