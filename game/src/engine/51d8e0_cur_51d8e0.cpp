#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Sub {
    char pad[0x120];
char lom_gap_0[88]; };
struct __attribute__((aligned(8))) G11Tb {
    char pad[0x1c64];
    char lom_gap_0[740]; G11Sub sub;
};
extern G11Tb g_5af194[16];
extern int g_5cc9d4;
G11Sub *cur_51d8e0()
{
    G11Tb *p = (g_5cc9d4 >= 0 && g_5cc9d4 < 16) ? &g_5af194[g_5cc9d4] : 0;
    if (!p)
        return (G11Sub *)p;
    return &p->sub;
}
