#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern char g_55d2e8[];
extern char g_55d310[];
extern char g_55d334[];
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
extern "C" void lom_sdtor_G7Ni(void *, unsigned) __asm__("__ZN4G7Sd7f4b6840Eh");
void G7Ni::scalar_dtor_slot(unsigned lom_fl) { lom_sdtor_G7Ni(this, lom_fl); }
G7Ni::~G7Ni()
{
    OutputDebugStringA((const char *)&g_55d334);
    f4b7d40();
    OutputDebugStringA((const char *)&g_55d310);
    if (g_5cd364 != 0) {
        CloseHandle((void *)g_5cd364);
        g_5cd364 = 0;
    }
    OutputDebugStringA((const char *)&g_55d2e8);
}

__asm__(".weak_definition __ZTV4G7Ni");
