#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#define g_585408 g5_unused_585408
#include "../../include/lom/game/net/net_ui_packet.h"
#undef g_585408
void __stdcall pk_47c570(int *p, int arg)
{
    G4CPkS m;
    if (g_5aa12c.f485080(p[0], 0x2f) != 0) {
        ((G5PktInit *)&m)->f48cc40();
        m.w15 = p[0];
        m.w19 = p[1];
        m.w1d = p[2];
        m.w21 = p[3];
        m.w25 = p[4];
        m.w2d = p[6];
        m.w31 = p[7];
        m.w29 = p[5];
        m.w35 = p[8];
        m.w39 = arg;
        m.kind = 0xe;
        ((G5PktSink *)&g_584ae8)->f489b70(&m);
    }
}
