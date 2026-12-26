#include "../../include/lom/unit.h"
#include "../../include/lom/lom.h"
#include "j1.h"
int J1Sigs2::f4712b0()
{
    int buf[9];
    buf[0] = 0x24;
    return f5338ca(buf) ? buf[2] : 0x105;
}
