#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#pragma pack(push, 1)
struct M44f1c0 {
    char p00[4];
    char type;
    char p05[0x10];
    int a0;
    int a1;
    int a2;
    int a3;
    int a4;
    char tail[0x108 - 0x15 - 4 * 5];
    void f48cc40() __asm__("__ZN6G5PktC15pkt_init_48cc40Ev");
};
#pragma pack(pop)
struct Q44f1c0 {
    void f489b70(M44f1c0 *m) __asm__("__ZN10D3Ph489b7019net_dispatch_489b70EP10D3Pk489b70");
    void city_tu_44f1c0(int a0, int a1, int a2, int a3, int a4);
};
void Q44f1c0::city_tu_44f1c0(int a0, int a1, int a2, int a3, int a4)
{
    M44f1c0 m;
    m.f48cc40();
    m.a0 = a0;
    m.a3 = a3;
    m.a1 = a1;
    m.type = 0x2b;
    m.a2 = a2;
    m.a4 = a4;
    ((Q44f1c0 &)g_584ae8).f489b70(&m);
}
