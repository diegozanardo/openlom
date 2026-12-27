#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern char g_583440[];
struct G5Obj2 { void f43ba50() __asm__("__ZN5BldgCD1Ev"); };
extern unsigned char g_583430;
void static_dtor_4853e0(void)
{
    if ((g_583430 & 1) == 0) {
        g_583430 |= 1;
        ((G5Obj2 *)&g_583440)->f43ba50();
    }
}
