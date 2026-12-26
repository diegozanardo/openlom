#include "../../include/lom/unit.h"
#include "../frozen/14ba969ad97f47b8.h"
void G12Cb::f5304c0(int a)
{
    G5Pkt m;
    ((G12Pk *)&m)->f48cc40();
    m.kind = 0x55; m.w15 = a;
    ((G12Sink *)&g_584ae8)->f489b70(&m);
}
