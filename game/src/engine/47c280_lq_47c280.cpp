#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
void G4CLQ::f47c280(void *pv)
{
    int *p = (int *)pv;
    G4CEn *e = g_5aa12c.f485080(p[0], 0x6f);
    if (e != 0 && (~e->f30 & 0x100) != 0) {
        int sv = e->f1c;
        int p5 = p[5];
        if (e->f420890(p5) == 0) {
            p[6] = p[6] | 0x80;
            f47bfe0(p);
            return;
        }
        if (f4c6fc0()->f4b17d0(e, sv, p5, -1) == 0) {
            p[6] = p[6] | 0x80;
            f47bfe0(p);
            return;
        }
        int n = f4c6fc0()->fc0;
        int i = 0;
        p[3] = n;
        if (0 < n) {
            do {
                *((char *)p + i + 0x24) = (char)f4c6fc0()->f4b13a0(i);
                i++;
            } while (i < p[3]);
        }
        f47bfe0(p);
    }
}
