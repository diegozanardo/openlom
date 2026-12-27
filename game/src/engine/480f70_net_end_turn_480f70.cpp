#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/direct.h"
extern char g_5af194[];
int G5Gs::f480f70(int pl)
{
    g_585408.f478a20();
    if (pl != *(int *)((char *)this + (166400))) {
        OutputDebugStringA("EndTurn by wrong player\r\n");
        return 0;
    }
    switch (g_rec_5a8078[g_5a7d8c].state) {
    case 2:
    case 5:
    case 6: {
        G5Pl *r = (pl < 0 || pl >= 16) ? 0 : (G5Pl *)((char *)&g_5af194 + ((lom_ix(pl * 0x1d84) - 0) / 7556 * 8384 + 0));
        if (r)
            r->f508090();
        return f481290();
    }
    case 3:
    case 4:
        return f481510();
    }
    return 0;
}
