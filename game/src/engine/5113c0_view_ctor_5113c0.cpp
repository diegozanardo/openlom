#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/interface/views_single.h"
extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma intrinsic(memset)
E4Ts::E4Ts()
{
    f1ac += 0x202cc;
    f1ec = 0x3c;
    f1f0 = 0x3c;
    f1fc = 0x3c;
    f200 = 0x3c;
    f1dc = 6;
    f1e0 = 6;
    f1b0 = 0x3c;
    f1b4 = 0x3c;
    f202a4 = 0x96;
    f202a8 = 30000;
    lom_cst(8, &(f202ac),  (0));
    f1a8 = 0;
    f1a4 = 0;
    f1e4 = 0;
    f1e8 = 0;
    f278 = 0;
    f274 = 0;
    f280 = LOM_MAP_H + 119;
    f27c = LOM_SCREEN_W + 119;
    f214 = 0;
    f1f4 = 0;
    f1f8 = 0;
    memset(f22c, 0, 36);
    memset(f250, 0, 36);
    f202c8 = 0;
    f218 = 1;
    f21c = 0;
    f5185a0();
}
