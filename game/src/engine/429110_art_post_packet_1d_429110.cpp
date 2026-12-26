#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
void __stdcall art_post_packet_1d_429110(int a, int b)
{
    G1DPkt m;
    ((G1DPktInit *)&m)->f48cc70(0x1d);
    m.w15 = a;
    m.w19 = b;
    ((G1DPktSink *)&g_584ae8)->f489b70((G1DPkt *)&m.h[0]);
}
