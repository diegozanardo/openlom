#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
int G5Gs::f480650(int *p)
{
    G5ArmyM *e = (G5ArmyM *)lookup_army(p[0], 0x2f);
    if (e == 0)
        return 0;
    return e->f422fa0((LOM_UNSHIFTED("src/eng/480650_net_recv_army_cmd_480650.cpp:7: []: object of unknown layout"), p[1]), (LOM_UNSHIFTED("src/eng/480650_net_recv_army_cmd_480650.cpp:7: []: object of unknown layout"), p[2]));
}
