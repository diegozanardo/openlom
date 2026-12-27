#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_5ae974[];
int G8Tn::f4bdf60(int k)
{
    int sum = 0;
    int buf[5];
    G8Tab *t = (G8Tab *)&g_5ae974;
    for (G8Ent *e = t->f4fbed0(0); e != 0; e = t->f4fbed0(e)) {
        if (e->v15() == G2C(int, 5872) && e->f4c1cf0() == 0) {
            int cnt = *(int *)((char *)e + (152));
            int i = 0;
            if (0 < cnt) {
                char *p = (char *)e + (384);
                do {
                    if (((G8Un *)p)->f525f10() == 0 && ((G8Un *)p)->f522350(*(int *)((char *)e + (80)), i, (int *)buf) != 0)
                        sum += buf[k];
                    i++;
                    p += (120);
                } while (i < *(int *)((char *)e + (152)));
            }
        }
    }
    return sum >> 8;
}
