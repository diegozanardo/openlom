#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Q {
    int a() __asm__("__ZN5MapQL14army_tu_4131a0Eijii");
};
Q *__stdcall helper4c6fc0(int, int, int, int) __asm__("__ZN4G9Ct7f4c6fc0Ev");
struct ArmyH : ArmyA {
    int army_tu_413500(int a, int b, int c);
};
int ArmyH::army_tu_413500(int a, int b, int c)
{
#ifdef __LP64__
    int r = (helper4c6fc0(a, PF(this, int, 168), b, c)->*reinterpret_cast<int (Q::*)(int, int, int, int)>(&Q::a))(a, PF(this, int, 168), b, c);
#else
    int r = helper4c6fc0(a, PF(this, int, 0x54), b, c)->a();
#endif
    if (r < 0)
        r = a;
    return r;
}
