#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern char g_5cd2c4[];
int __cdecl net_has_from_48c420(unsigned a)
{
    int r = 0;
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc40();
    int h = ((G5Q *)&g_5cd2c4)->f5262b0();
    int n = ((G5Q *)&g_5cd2c4)->f4c4c60(&m);
    while (n != 0 && r == 0) {
        if ((*(unsigned *)((char *)&m + 4) & 0xff) == a)
            r = 1;
        n = ((G5Q *)&g_5cd2c4)->f4c4c60(&m);
    }
    ((G5Q *)&g_5cd2c4)->f4c4d30(h);
    return r;
}
