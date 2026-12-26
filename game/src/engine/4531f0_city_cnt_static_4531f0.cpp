#include "../../include/lom/unit.h"
extern int g_5792fc;
struct G2dCnt {
    int x;
    G2dCnt()
    {
        x = 0;
        g_5792fc += 0x28;
    }
    ~G2dCnt() { g_5792fc -= 0x28; }
};
G2dCnt g_5792f4;
