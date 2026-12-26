#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/res_mgr.h"
extern ResMgr g_584ae8;
extern "C" int f5397f0(void *, int, int, void *);
extern "C" void f5394d0(void *);
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
struct __attribute__((aligned(8))) G11Lt {
    char pad[0x2a4];
    char lom_gap_0[44]; char tbl[1];
    int load_light_512240(lom_iptr id);
};
int G11Lt::load_light_512240(lom_iptr id)
{
    if (id) {
        void *fp = g_584ae8.open_4fe6e0_2(id);
        if (fp) {
            int r = f5397f0(tbl, 0x20000, 1, fp);
            f5394d0(fp);
            if (r == 1)
                return r;
            OutputDebugStringA("Failed to load light tables\r\n");
        }
    }
    return 0;
}
