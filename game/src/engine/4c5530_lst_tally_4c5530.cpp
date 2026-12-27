#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
void G9Lst::f4c5530()
{
    G9Tm *tm = (G9Tm *)&g_5aef04;
    tm->f4c5af0();
    int i = first;
    if (i <= last) {
        do {
            G8Ent *e = data[i];
            if (e != 0) {
                switch (*(int *)((char *)e + (8))) {
                case 0: {
                    G9Sc *sc = tm->f4c5ec0(tm->f4c5e60(*(int *)((char *)e + (56))));
                    if (sc != 0)
                        sc->f4c5370((char *)e);
                    break;
                }
                case 2:
                    if (*(int *)((char *)e + (176)) == 0xd) {
                        G9Sc *sc = tm->f4c5ec0(tm->f4c5e60(*(int *)((char *)e + (56))));
                        if (sc != 0)
                            sc->f4c5490(e->v15());
                    }
                    break;
                case 3: {
                    G9Sc *sc = tm->f4c5ec0(tm->f4c5e60(*(int *)((char *)e + (56))));
                    if (sc != 0) {
                        int n = 4;
                        do {
                            sc->f4c5490(e->v15());
                            n--;
                        } while (n != 0);
                    }
                    break;
                }
                }
            }
            i++;
        } while (i <= last);
    }
}
