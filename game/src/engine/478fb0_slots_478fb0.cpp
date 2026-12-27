#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
void G4CS::f478fb0()
{
    int n = 0x32;
    int *e = (int *)((char *)this + (620));
    int **sp = (int **)((char *)this + (40));
    do {
        if (*sp != 0)
            f478f60(*sp);
        f479050(e, (G4CRel **)sp);
        sp++;
        e += 7;
        n--;
    } while (n != 0);
}
