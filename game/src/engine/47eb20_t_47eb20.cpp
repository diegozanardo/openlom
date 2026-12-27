#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/lp64.h"
G4CT *G4CT::f47eb20(lom_iptr w, int x, int y, int z)
{
    f539ff0(ent, LOM_SZ(0x1c, sizeof(G4CEnt)), 0x100, (void *)f47f4e0, (void *)f47f510);
    g_58341c = g_58341c + 0x1c14;
    a = w;
    b = x;
    c = y;
    d = z;
    f1c10 = 0;
#ifdef __LP64__
    for (int i = 0; i < 0x100; i++) {
        ent[i].f0 = 0;
        ent[i].c = 0;
    }
#else
    unsigned char *p = &ent[0].c;
    int n = 0x100;
    do {
        *(int *)(p - 0x1a) = 0;
        *p = 0;
        p += 0x1c;
        n--;
    } while (n != 0);
#endif
    return this;
}
