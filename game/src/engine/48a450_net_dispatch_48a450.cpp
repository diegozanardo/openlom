#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/types/c_g5pkf.h"
extern int g_5d2ca0;
struct G5GsAX : GameState { int net_dispatch_48a450(int *p); };
int G5GsAX::net_dispatch_48a450(int *p)
{
    int r = 0;
    if (*(unsigned char *)(p + 2) & 1) {
        char b = *((char *)p + 7);
        int u = net_role_48a400();
        if ((b & 0xff) == u) {
            r = ((G5PkF *)p)->net_dispatch_48a680();
        } else if (*(char *)(p + 1) != 'P') {
            if (b == 1)
                r = ((G5PkF *)p)->net_dispatch_48a680();
            else
                r = 0;
        }
    } else {
        r = ((G5PkF *)p)->net_dispatch_48a680();
        if (g_5d2ca0 == 0)
            *((char *)this + (343697)) = *((char *)p + 5);
    }
    return r;
}
