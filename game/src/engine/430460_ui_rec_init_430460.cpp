#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct G2Pool430460 {
    lom_iptr f492760(int id) __asm__("__ZN8G6ImpArr7f492760Ei");
};
extern G2Pool430460 g_5a7b50;
extern int g_5789b8;
struct G2Src430460 {
    int a, b, c, d, e, f, g, h, i;
    lom_iptr j;
};
struct G2Rec430460 {
    lom_iptr r0;
    int r4;
    lom_iptr r8, rc;
    int r10, r14, r18, r1c, r20;
    lom_iptr r24;
    G2Rec430460 *ui_rec_init_430460(G2Src430460 *s);
};
G2Rec430460 *G2Rec430460::ui_rec_init_430460(G2Src430460 *s)
{
    g_5789b8 += 0x2c;
    r0 = g_5a7b50.f492760(s->a);
    r8 = g_5a7b50.f492760(s->b);
    rc = g_5a7b50.f492760(s->h);
    r10 = s->c;
    r14 = s->d;
    r18 = s->e;
    r1c = s->f;
    r20 = lom_cld(8, &(s->i));
    r24 = s->j;
    r4 = s->g;
    return this;
}
