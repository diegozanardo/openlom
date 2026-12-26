#include "../../include/lom/unit.h"
extern int g_5aec3c;
struct __attribute__((aligned(8))) G2rSl {
    char p[0x34];
    char lom_gap_0[52]; char f34; char  f35; char  f36;
    int spell_dir_4551a0(int i);
};
int G2rSl::spell_dir_4551a0(int i)
{
    int v = 0;
    if (i == 0)
        v = f34;
    else if (i == 1)
        v = f35;
    else if (i == 2)
        v = f36;
    return ((v + g_5aec3c) % 8 + 1) % 8;
}
