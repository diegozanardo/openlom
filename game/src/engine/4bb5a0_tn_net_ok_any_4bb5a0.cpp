#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_5aa784[];
extern char g_5aa788[];
int G8Tn::f4bb5a0()
{
    if (f4bb560() != 0)
        return 1;
    if ((G2C(unsigned, 5920) & 2) != 0 && (G2C(unsigned, 5920) & 0x18) != 0) {
        G8Tn *x;
        int a = *(int *)&g_5aa784;
        if (a < 0 || a >= 16)
            x = 0;
        else
            x = (G8Tn *)&((G8Pl *)&g_5af194)[a];
        G8Tn *y;
        int b = *(int *)&g_5aa788;
        if (b < 0 || b >= 16)
            y = 0;
        else
            y = (G8Tn *)&((G8Pl *)&g_5af194)[b];
        if (((*(unsigned char *)((char *)x + (5920))) & 2) != 0 && ((*(unsigned char *)((char *)y + (5920))) & 2) != 0)
            return x->f4bb560() != 0;
        if (x->f4bb560() == 0 && y->f4bb560() == 0)
            return 0;
        return 1;
    }
    return 0;
}
