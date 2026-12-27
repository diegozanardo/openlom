#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
G6Tx::G6Tx(int x_, int y_, char *t, int n, G6Font *f, int g, int fl_)
{
    g_58365c += 0x38;
    x = x_;
    y = y_;
    n10 = n;
    text = t;
    font = f;
    p18 = g;
    if (n > 0 && t)
        len = strlen(t);
    else
        len = -1;
    *(int *)&fl = fl_;
    cur = 0;
    a24 = 0xfa;
    a28 = 3;
    a2c = 3;
    a30 = f->h - 1;
    a34 = y_ + (2 - f->h) * 3;
}
