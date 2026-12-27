#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
extern int g_555728;
extern int g_578138;
int G1BListB::f40bf30(int id)
{
    if (mode != 0) {
        if (id == g_555728) {
            g_578138 = 1;
            return 1;
        }
        return 0;
    }
    G1BNodeB *prev = 0;
    G1BNodeB *c = head;
    while (c != 0) {
        if (c->idx == id) {
            if (prev == 0) {
                head = c->next;
                f40c030(c);
                return 1;
            }
            prev->next = c->next;
            f40c030(c);
            return 1;
        }
        prev = c;
        c = c->next;
    }
    return 0;
}
