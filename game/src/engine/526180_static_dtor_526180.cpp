#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" void __stdcall SMemFree_53385e(void *p, const char *file, int line, int flags);
extern char g_555130[];

struct J4Holder {
    int a;
    int b;
    void *p;
    void __fastcall static_dtor_526180();
};

void __fastcall J4Holder::static_dtor_526180()
{
    if (p != 0) {
        SMemFree_53385e(p, g_555130, 0x3f6, 0);
    }
}
