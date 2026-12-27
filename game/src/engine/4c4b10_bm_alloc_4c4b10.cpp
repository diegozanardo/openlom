#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
extern const char g_55d954[];
int G8Bm::f4c4b10(int w, int h)
{
    f4c4bb0();
    if (w >= 1 && h >= 1) {
        a10 = (char *)eng_dbg_alloc(h * w, eng_dbg_file, 0x3fa, 0);
        a0 = 0;
        a4 = 0;
        lom_cst(8, &(a8),  (w));
        ac = h;
        a14 = (char *)eng_dbg_alloc(h, eng_dbg_file, 0x3fa, 0);
        if (a10 != 0 && a14 != 0)
            return 1;
        f4c4bb0();
        return 0;
    }
    OutputDebugStringA(g_55d954);
    return 0;
}
