#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/lp64.h"
extern EntityTable g_5ae974;
extern char g_5cd18c[];
struct G5Un { void f4d05e0(int a, lom_svpay b) __asm__("__ZN10GameScript13exec_value_svE11ScriptValue"); };
struct G5Obj2 { void f52b260() __asm__("__ZN5G12LC7f52b260Ev"); };
struct G5Obj3 { int f4b1e60(void *a, void *b, int c) __asm__("__lom_abi_3535daa0f9"); };
extern G5Un *g_5a7b78;
struct G5GsN : GameState { int net_resync_483e70(unsigned *p); };
int G5GsN::net_resync_483e70(unsigned *p)
{
    g_5a7b78->f4d05e0(*(int *)((char *)&g_state + 0x44), LOM_SVSTORED(*(int *)((char *)&g_state + 0x48)));
    g_5ae974.clear();
    ((G5Obj2 *)&g_5cd18c)->f52b260();
    ((G5Obj3 *)((char *)this + (2116)))->f4b1e60(p, p + 1, 0);
    net_post_pkt5d_483ed0_2();
    return 1;
}
