#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#ifdef __LP64__
struct G5ResQ { int f48a400() __asm__("__ZN6G5GsAW15net_role_48a400Ev"); };
struct G5PkF { lom_iptr pkt_payload_48c2b0(); };
lom_iptr G5PkF::pkt_payload_48c2b0()
{
    lom_iptr q = (lom_iptr)this + 9;
    int r = ((G5ResQ *)&g_res)->f48a400();
    lom_iptr p = q;
    if (r == 0)
        p = 0;
    switch (*((unsigned char *)this + 4)) {
    case 0x3d:
        p = q;
        break;
    case 0x3f:
    case 0x40:
    case 0x42:
    case 0x4b:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x59:
    case 0x5b:
    case 0x5d:
    case 0x5e:
    case 0x5f:
        p = 0;
    }
    return p;
}
#else
struct G5ResQ { int f48a400(); };
struct G5PkF { int pkt_payload_48c2b0(); };
int G5PkF::pkt_payload_48c2b0()
{
    int q = (int)this + 9;
    int r = ((G5ResQ *)&g_res)->f48a400();
    int p = q;
    if (r == 0)
        p = 0;
    switch (*((unsigned char *)this + 4)) {
    case 0x3d:
        p = q;
        break;
    case 0x3f:
    case 0x40:
    case 0x42:
    case 0x4b:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x59:
    case 0x5b:
    case 0x5d:
    case 0x5e:
    case 0x5f:
        p = 0;
    }
    return p;
}
#endif
