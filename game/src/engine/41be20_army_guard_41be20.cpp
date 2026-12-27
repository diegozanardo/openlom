#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G41be20 {
    void m() __asm__("__ZN5ArmyCD1Ev");
};
extern G41be20 g_obj_5781d0;
extern unsigned char g_guard_5781c4;
void army_guard_41be20()
{
    if (!(g_guard_5781c4 & 1)) {
        g_guard_5781c4 |= 1;
        g_obj_5781d0.m();
    }
}
