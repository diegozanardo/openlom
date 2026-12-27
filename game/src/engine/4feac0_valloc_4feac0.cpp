#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
extern "C" __declspec(dllimport) void *__stdcall VirtualAlloc(void *, unsigned long, unsigned long, unsigned long);
#include "../../include/lom/direct.h"
struct G10Va {
    char p[0x128];
    char lom_gap_0[56]; void *m;
    void valloc_4feac0(unsigned n);
};
void G10Va::valloc_4feac0(unsigned n)
{
    m = VirtualAlloc(0, (n & 3) + n, 0x2000, 4);
}
