#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#pragma pack(push, 1)
struct M50 {
    char p00[4];
    char type;
    char p05[0x10];
    int a1;
    int a2;
    int a3;
    char tail[0x108 - 0x21];
    void f48cc40() __asm__("__ZN6G5PktC15pkt_init_48cc40Ev");
};
#pragma pack(pop)
struct Q50 {
    void f489b70(M50 *m) __asm__("__ZN10D3Ph489b7019net_dispatch_489b70EP10D3Pk489b70");
    void tsprite_tu_50d3e0(int a, int b, int c);
};
void Q50::tsprite_tu_50d3e0(int a, int b, int c)
{
    M50 m;
    m.f48cc40();
    m.a1 = a;
    m.a2 = b;
    m.type = 0x19;
    m.a3 = c;
    ((Q50 &)g_584ae8).f489b70(&m);
}
