#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/lp64.h"
struct G5CellQ { void f489960() __asm__("__ZN7G5Cell3C1Ev"); };
struct G5PktD { lom_iptr pkt_init_kind_48cc70(char k); };
lom_iptr G5PktD::pkt_init_kind_48cc70(char k)
{
    ((G5CellQ *)((char *)this + 9))->f489960();
    *((char *)this + 4) = k;
    *((char *)this + 6) = 0xff;
    *((char *)this + 8) = 0;
    return LOM_P2I(this);
}
