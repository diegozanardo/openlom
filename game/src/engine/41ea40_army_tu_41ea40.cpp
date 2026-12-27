#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#pragma pack(push, 1)
struct M41 {
    char p00[4];
    char type;
    char p05[0x10];
    int arg;
    char tail[0x108 - 0x19];
    M41 *f48cc70(int t) __asm__("__ZN6G5PktD20pkt_init_kind_48cc70Ec");
};
#pragma pack(pop)
struct Q41 : GameState {
    void army_tu_41ea40(int a);
};
void Q41::army_tu_41ea40(int a)
{
    M41 m;
    m.f48cc70(0x3c);
    m.type = 0x3c;
    m.arg = a;
    ((Q41 &)g_584ae8).net_dispatch_489b70_2(&m);
}
