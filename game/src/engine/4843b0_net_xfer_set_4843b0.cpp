#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern char g_5cd358[];
struct G5XferF { void f4b7380(int a) __asm__("__ZN3G8N7f4b7380Ei"); };
int __stdcall net_xfer_set_4843b0(int *p)
{
    ((G5XferF *)&g_5cd358)->f4b7380(*p);
    return 1;
}
