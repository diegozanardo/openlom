#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
int G9Dlg::f4c9990(const char *path)
{
    char buf[1000];
    void *f = f539610(path, g_5572ec);
    if (f != 0) {
        eng_free(f);
        f53a090(buf, g_55db00, path);
        int r = ((G9Rs *)&g_584ae8)->f5047e0(buf, g_55dae8, 4);
        if (r != 6)
            return 0;
    }
    f = f539610(path, g_556168);
    if (f == 0)
        return 0;
    if (h != 0) {
        int n = SendDlgItemMessageA(h, 0x3ea, 0x18b, 0, 0);
        if (n == -1) {
            eng_free(f);
            return 0;
        }
        for (int i = 0; i < n; i++) {
            unsigned r = SendDlgItemMessageA(h, 0x3ea, 0x18a, i, 0);
            if ((int)r < 0 || r >= 1000 || SendDlgItemMessageA(h, 0x3ea, 0x189, i, (int)buf) == -1) {
                eng_free(f);
                return 0;
            }
            f53b3e0(buf, f);
            f53b3e0(g_55d4bc, f);
        }
    }
    eng_free(f);
    return 1;
}
