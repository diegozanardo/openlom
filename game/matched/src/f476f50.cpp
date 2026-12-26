#include "../../include/lom/unit.h"
struct P { int x, y; };
int f(P *a, P *b) { int d = a->y - b->y; if (d == 0) d = a->x - b->x; return d; }
