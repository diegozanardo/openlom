#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Q {
    int a() __asm__("__ZN7M4a6f6020map_nearest_free_locEii");
};
Q *__stdcall helper4c6fc0(int, int) __asm__("__ZN4G9Ct7f4c6fc0Ev");
struct ArmyH : ArmyA {
    int army_tu_413180(int a);
};
int ArmyH::army_tu_413180(int a)
{
#ifdef __LP64__
    int r = (helper4c6fc0(a, PF(this, int, 168))->*reinterpret_cast<int (Q::*)(int, int)>(&Q::a))(a, PF(this, int, 168));
#else
    int r = helper4c6fc0(a, PF(this, int, 0x54))->a();
#endif
    if (r < 0)
        r = a;
    return r;
}
