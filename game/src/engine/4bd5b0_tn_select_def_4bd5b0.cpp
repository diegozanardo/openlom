#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_5851a0[];
int G8Tn::f4bd5b0(int i)
{
    char *e;
    if (*(int *)&g_5851a0 != 0 && i < 0) {
        G2C(int, 5888) = i;
        return 1;
    }
    if (i >= 0 && i < g_5cd2f0 && g_5cd2f4 != 0)
        e = g_5cd2f4 + ((lom_ix(i * 1000) - 0) / 1000 * 1104 + 0);
    else
        e = 0;
    if (e == 0)
        return 0;
    G2C(int, 5888) = i;
    G2C(int, 5884) = lom_cld ( 8 , & ( *(int *)(e + ( 64 ) ) ));
    G2C(int, 5880) = lom_cld ( 8 , & ( *(int *)(e + ( 56 ) ) ));
    G2C(int, 5876) = lom_cld ( 8 , & ( *(int *)(e + ( 48 ) ) ));
    return 1;
}
