#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers_imports.h"
int G6ImpArr::f492940(int a, int b, int c, int d, int e, int f)
{
    int r = f491c70();
    G6Imp *s = f491c20(r);
    if (s == 0) {
        r = -1;
    } else {
        G6Pl4 *pa = f492760(a);
        if (pa == 0) {
            r = -1;
        } else {
            G6Pl4 *pb = f492760(b);
            if (pb == 0) {
                r = -1;
            } else {
                G6Rc *r0 = (G6Rc *)f492910(c);
                if (r0 == 0) {
                    r = -1;
                } else {
                    G6Rc *r1 = (G6Rc *)f492910(d);
                    if (r1 == 0) {
                        r = -1;
                    } else {
                        G6Rc *r2 = (G6Rc *)f492910(e);
                        if (r2 == 0) {
                            r = -1;
                        } else {
                            G6Rc *r3 = (G6Rc *)f492910(f);
                            if (r3 == 0) {
                                r = -1;
                            } else {
                                G6Pl2k *q = new G6Pl2k(pa, pb, r0, r1, r2, r3);
                                s->p = q;
                                if (q == 0) {
                                    r = -1;
                                } else {
                                    lom_cst(8, &(s->kind),  (2));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return r;
}
