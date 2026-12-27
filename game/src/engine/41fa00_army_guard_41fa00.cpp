#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G41fa00 {
    void m() __asm__("__ZN9J1FormTab7f41fa40Ev");
};
extern G41fa00 g_obj_5787b8;
extern unsigned char g_guard_5781c0;
void army_guard_41fa00()
{
    if (!(g_guard_5781c0 & 1)) {
        g_guard_5781c0 |= 1;
        g_obj_5787b8.m();
    }
}
