#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g5pktd.h"
#pragma pack(push, 1)
struct M41eb70 : G5PktD {
    char p00[4];
    char type;
    char p05[0x10];
    int a;
    int b;
    char tail[0x108 - 0x1d];
};
#pragma pack(pop)
struct Q41eb70 {
    void f489b70(M41eb70 *m) __asm__("__ZN10D3Ph489b7019net_dispatch_489b70EP10D3Pk489b70");
};
void __stdcall army_tu_41eb70(int a, int b)
{
    M41eb70 m;
    m.pkt_init_kind_48cc70(0x3b);
    m.a = a;
    m.b = b;
    ((Q41eb70 *)&g_584ae8)->f489b70(&m);
}
