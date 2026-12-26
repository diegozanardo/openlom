#include "../../include/lom/unit.h"
extern "C" void *f539610(const char *, const char *);
extern "C" int f539660(const void *, int, int, void *);
extern "C" void f5394d0(void *);
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
struct __attribute__((aligned(8))) G11Ls {
    char pad[0x2a4];
    char lom_gap_0[44]; char tbl[1];
    int save_light_5122a0(const char *name);
};
int G11Ls::save_light_5122a0(const char *name)
{
    if (name) {
        void *fp = f539610(name, "wb");
        if (fp) {
            int r = f539660(tbl, 0x20000, 1, fp);
            f5394d0(fp);
            if (r == 1)
                return r;
            OutputDebugStringA("Failed to save light tables\r\n");
        }
    }
    return 0;
}
