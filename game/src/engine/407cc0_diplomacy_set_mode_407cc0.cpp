#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
struct G1BCmb {
    void f4c19b0(int, int) __asm__("__lom_abi_9cee52ad07");
};
extern G1BCmb g_5aa12c;
void __stdcall diplomacy_set_mode_407cc0(int a, int b)
{
    if (b != 0)
        g_5aa12c.f4c19b0(a, 1);
    else
        g_5aa12c.f4c19b0(a, 2);
}
