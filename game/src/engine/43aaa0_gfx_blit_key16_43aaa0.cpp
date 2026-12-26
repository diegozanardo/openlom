#include "../../include/lom/unit.h"
#include "../frozen/502a4c0b4f73abd7.h"
#include "../../include/lom/direct.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
struct G2kSurf {
    unsigned char *data;
    int a;
    int lom_sp0;
    int b;
    int lom_sp1;
    int pitch;
    int lom_sp2;
    lom_iptr x10;
    unsigned flags;
};
#define G2K_PAL(s) LOM_I2P(unsigned short *, LOM_X10V(*(s)))
#else
struct G2kSurf {
    unsigned char *data;
    int a, b;
    int pitch;
    unsigned short *pal;
};
#define G2K_PAL(s) ((s)->pal)
#endif
struct G2kBlit {
    G2kSurf *s;
    int x, y, w, h;
};
struct G2kPage {
    unsigned short *bits;
#ifdef __LP64__
    int a;
    int lom_sp0;
    int b;
    int lom_sp1;
#else
    int a, b;
#endif
    int pitch;
    void gfx_blit_key16_43aaa0(G2kBlit *p, int dx, int dy, unsigned char key);
};
void G2kPage::gfx_blit_key16_43aaa0(G2kBlit *p, int dx, int dy, unsigned char key)
{
    G2kSurf *s = p->s;
    unsigned short *pal = G2K_PAL(s);
    LOM_CNT(13);
    if (pal == 0) {
        LOM_CNT(17);
        OutputDebugStringA("doodad palette in NULL in GPTBLIT8to16\r\n");
        return;
    }
    int w = p->w;
    int pp = pitch >> 1;
    int srcSkip = s->pitch - w;
    int dstSkip = pp - w;
    unsigned char *src = LOM_I2P(unsigned char *, p->y * s->pitch + p->x + LOM_P2I(s->data));
    unsigned short *dst = bits + (dy * pp + dx);
    if (w <= 0 || p->h <= 0)
        return;
#ifdef __LP64__
    long lom_np = 0;
#endif
    for (int row = p->h; row != 0; row--) {
        for (int i = w; i != 0; i--) {
            unsigned char c = *src++;
            if (c != key) {
                *dst = pal[c];
#ifdef __LP64__
                lom_np++;
#endif
            }
            dst++;
        }
        src += srcSkip;
        dst += dstSkip;
    }
    LOM_CNTN(19, lom_np);
}
