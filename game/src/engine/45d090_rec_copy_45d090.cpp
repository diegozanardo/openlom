extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3EA17 { int a[17]; char lom_gap_0[68]; };
struct __attribute__((aligned(8))) G3EA22 { int a[22]; char lom_gap_0[88]; };
struct __attribute__((aligned(8))) G3EA19 { int a[19]; char lom_gap_0[44]; };
struct __attribute__((aligned(8))) G3EA9 { int a[9]; char lom_gap_0[36]; };
struct __attribute__((aligned(8))) G3EA3 { int a[3]; char lom_gap_0[12]; };
struct __attribute__((aligned(8))) G3ERec {
    G3EA17 h;
    int m[15];
    G3EA22 b;
    int c;
    G3EA19 g[15];
    int n[10];
    G3EA3 n3;
    G3EA9 e;
    int o[10];
    char c1;
    char lom_gap_2[7]; int p[7];
    char c2;
    int q;
    char c3;
    int r;
    char c4;
};
struct G3EMgr {
    G3ERec *f485080(int, int) __asm__("__ZN9GameState11lookup_armyEii");
    void rec_copy_45d090(G3ERec *d);
};
void G3EMgr::rec_copy_45d090(G3ERec *d)
{
    if (((int *)d)[(20)] >= 0) {
        G3ERec *s = f485080(((int *)d)[(20)], 0x2f);
        if (s != 0) {
            d->h = s->h;
            lom_cst(8, &(((int *)d)[(22)]),  (0));
            lom_cst(8, &(d->m[0]),  (lom_cld(8, &(s->m[0]))));
            lom_cst(8, &(d->m[(2)]),  (lom_cld(8, &(s->m[(2)]))));
            lom_cst(8, &(d->m[(4)]),  (lom_cld(8, &(s->m[(4)]))));
            lom_cst(8, &(d->m[(6)]),  (lom_cld(8, &(s->m[(6)]))));
            lom_cst(8, &(d->m[(8)]),  (lom_cld(8, &(s->m[(8)]))));
            lom_cst(8, &(d->m[(10)]),  (lom_cld(8, &(s->m[(10)]))));
            d->m[(12)] = s->m[(12)];
            d->m[(13)] = s->m[(13)];
            d->m[(14)] = s->m[(14)];
            d->b = s->b;
            d->c = s->c;
            for (int i = 0; i < 15; i++)
                d->g[i] = s->g[i];
            lom_cst(8, &(d->n[0]),  (lom_cld(8, &(s->n[0]))));
            d->n[(2)] = s->n[(2)];
            d->n[(3)] = s->n[(3)];
            d->n[(4)] = s->n[(4)];
            d->n[(5)] = s->n[(5)];
            d->n[(6)] = s->n[(6)];
            d->n[(7)] = s->n[(7)];
            d->n[(8)] = s->n[(8)];
            d->n[(9)] = s->n[(9)];
            d->n3 = s->n3;
            d->e = s->e;
            lom_cst(8, &(d->o[0]),  (lom_cld(8, &(s->o[0]))));
            d->o[(2)] = s->o[(2)];
            d->o[(3)] = s->o[(3)];
            lom_cst(8, &(d->o[(4)]),  (lom_cld(8, &(s->o[(4)]))));
            d->o[(6)] = s->o[(6)];
            d->o[(7)] = s->o[(7)];
            d->o[(8)] = s->o[(8)];
            d->o[(9)] = s->o[(9)];
            d->c1 = s->c1;
            lom_cst(8, &(d->p[0]),  (lom_cld(8, &(s->p[0]))));
            d->p[(2)] = s->p[(2)];
            d->p[(3)] = s->p[(3)];
            d->p[(4)] = s->p[(4)];
            d->p[(5)] = s->p[(5)];
            d->p[(6)] = s->p[(6)];
            d->c2 = s->c2;
            d->q = s->q;
            d->c3 = s->c3;
            d->r = s->r;
            d->c4 = s->c4;
        }
    }
}
