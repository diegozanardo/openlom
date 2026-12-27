#include "../../include/lom/unit.h"
#include "../../include/lom/game/video/events_video.h"
#include "../../include/lom/lp64.h"
int D2Gr::f519a10()
{
    int y = g_5ae9b8;
    int x = g_5ae9b4;
    if (x != gw || y != gh)
        f519980();
    if (!rows) {
        h = y + 1;
        gw = x;
        w = x + 1;
        gh = y;
        rows = (int **)eng_dbg_alloc(h * LOM_SZ(4, (int)sizeof(int *)), eng_dbg_file, 0x3fa, 0);
        if (!rows)
            return 0;
        int i = 0;
        while (i < h) {
            i++;
            rows[i - 1] = 0;
        }
        for (i = 0; i < h; i++) {
            rows[i] = (int *)eng_dbg_alloc(w * 8, eng_dbg_file, 0x3fa, 0);
            if (!rows[i]) {
                f519980();
                return 0;
            }
        }
        bytes += (w * 8 + 4) * h;
    }
    return vs7(1);
}
