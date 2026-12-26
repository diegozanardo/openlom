#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
int G5Win::f48ec30(G5Rect *out, int a, int b)
{
    int sx = LOM_WOX(this);
    int sy = LOM_WOY(this);
    LOM_WOX(this) = a;
    LOM_WOY(this) = b;
    G5Rect lr;
    G5Rect *r = this->f48ec90(&lr);
    out->l = r->l;
    out->t = r->t;
    out->r = r->r;
    out->b = r->b;
    LOM_WOY(this) = sy;
    LOM_WOX(this) = sx;
    return 1;
}
