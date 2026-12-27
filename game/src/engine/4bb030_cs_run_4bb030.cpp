#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
extern const char g_55d69c[];
void G8Cs::f4bb030(int *p)
{
    EnterCriticalSection(this);
    if (G2C(int, 0x18) == 3) {
        if (p == 0) {
            OutputDebugStringA(g_55d69c);
        } else {
            int i = 0;
            if (lom_cs_n(this) > 0) {
                int off = 0;
                do {
                    int *t = *(int **)p;
                    char *e = (LOM_UNSHIFTED("src/eng/4bb030_cs_run_4bb030.cpp:17: +: rows of 16 bytes over an object of unknown layout"), lom_cs_arr(this) + off);
                    i++;
                    off += 0x10;
                    *(int *)((LOM_UNSHIFTED("src/eng/4bb030_cs_run_4bb030.cpp:20: +: object of unknown layout"), e + 8)) = t[*(int *)((LOM_UNSHIFTED("src/eng/4bb030_cs_run_4bb030.cpp:20: +: object of unknown layout"), e + 4))];
                } while (i < lom_cs_n(this));
            }
        }
        G2C(int, 0x18) = 4;
    }
    LeaveCriticalSection(this);
}
