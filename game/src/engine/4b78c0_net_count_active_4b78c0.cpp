#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
int G8N::f4b78c0()
{
    int n = 0;
    int c = G2C(int, 272);
    if (c < 1)
        c = 1;
    if (c < 2)
        return 1;
    for (int i = 1;; i++) {
        c = G2C(int, 272);
        if (c < 1)
            c = 1;
        if (i > c)
            break;
        int *e = f4b7890(i);
        if (e != 0 && e[1] != 0 && *(int *)((char *)e + 0x21) == 0)
            n++;
    }
    return n;
}
