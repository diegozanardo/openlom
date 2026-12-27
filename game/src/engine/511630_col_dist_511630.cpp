#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
int __stdcall col_dist(unsigned char *a, unsigned char *b)
{
    int y2 = b[2];
    int x2 = a[2];
    int x1 = a[1];
    int y1 = b[1];
    int x0 = a[0];
    int y0 = b[0];
    int s = abs(x0 - y0 - y2 - y1 + x2 + x1);
    s += abs(x0 - y0);
    s += abs(x2 - y2);
    s += abs(x1 - y1);
    return s;
}
