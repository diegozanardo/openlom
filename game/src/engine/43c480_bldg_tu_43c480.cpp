extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) B43c480 {
    int d[0x11];
char lom_gap_0[68]; };
#pragma pack(push, 1)
struct M43c480 {
    char p00[4];
    char type;
    char p05[0x10];
    int a;
    int b;
    B43c480 body;
    char tail[0x108 - 0x61];
    M43c480 *f48cc40() __asm__("__ZN6G5PktC15pkt_init_48cc40Ev");
};
#pragma pack(pop)
struct Q43c480 {
    void f489b70(M43c480 *m) __asm__("__ZN10D3Ph489b7019net_dispatch_489b70EP10D3Pk489b70");
};
void __stdcall bldg_tu_43c480(int a, int b, B43c480 *c)
{LOM_UNSHIFTED("src/eng/43c480_bldg_tu_43c480.cpp: layout of M43c480: record with pointers at an unaligned offset of a packed message");
    M43c480 m;
    m.f48cc40();
    m.type = 0x26;
    m.a = a;
    m.b = b;
    m.body = *c;
    ((Q43c480 *)&g_584ae8)->f489b70(&m);
}
