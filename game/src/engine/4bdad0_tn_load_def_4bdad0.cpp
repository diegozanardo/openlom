#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern const char g_55d8a4[];
void G8Tn::f4bdad0(int *p)
{
    G2C(int, 5884) = ((G8Sg *)p)->f525fc0();
    G2C(int, 5888) = lom_cld ( 8 , & ( *p) ) ;
    char *r = ((G8Sg *)p)->f521e00();
    if (r == 0) {
        ((G8Rd *)&g_res)->f5047d0(g_55d8a4);
        return;
    }
    int v = *(int *)(r + (48));
    G2C(int, 5876) = v;
    G2C(int, 5880) = v;
}
