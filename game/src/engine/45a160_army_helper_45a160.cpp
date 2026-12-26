#include "../../include/lom/unit.h"
void __cdecl f45a360(int *a, int *b, int c) __asm__("__Z15dir_rotate_pairPiS_c");
void __cdecl army_helper_45a160(int x, int y, int z, int *pa, int *pb)
{
    x = x * 2;
    y = 2 - y;
    f45a360(&x, &y, z);
    *pa += x;
    *pb -= y;
}
