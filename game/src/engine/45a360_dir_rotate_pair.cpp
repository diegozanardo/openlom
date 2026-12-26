#include "../../include/lom/unit.h"
void __cdecl dir_rotate_pair(int *px, int *py, char dir)
{
#ifdef __LP64__
    { volatile char dirv = dir; dir = dirv; }
#endif
    int c[8] = { 0, 1, 1, 1, 0, -1, -1, -1 };
    int s[8] = { 1, 1, 0, -1, -1, -1, 0, 1 };
    int x = *px;
    int y = *py;
    int d = dir;
    int k = (d + 2) % 8;
    int b = c[d];
    int a = c[k];
    int e = s[d];
    int g = s[k];
    *px = a * x + b * y;
    *py = g * x + e * y;
}
