#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers_sweep.h"
int *G6Sw::f49cc80(int *o)
{
    G6Fr *f = a1c;
    if (f && sk.src && sk.src->h) {
        int x, y;
        if (a28 & 1) {
            short a = f->n ? f->ents[0].x : f->in.x;
            unsigned short w = f->w;
            x = -((w >> 1) + a);
            if (!(w & 1))
                x--;
            short b = f->n ? f->ents[0].y : f->in.y;
            y = b - (f->h >> 1);
        } else {
            short a = f->n ? f->ents[0].x : f->in.x;
            x = a - (f->w >> 1);
            short b = f->n ? f->ents[0].y : f->in.y;
            y = b - (f->h >> 1);
        }
        o[0] = x;
        o[1] = y;
    } else {
        o[0] = 0;
        o[1] = 0;
    }
    return o;
}
