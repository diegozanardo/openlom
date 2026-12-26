#include "../../include/lom/unit.h"
extern int g_584424;
extern int g_584604;
extern char g_5d2460[];
void __stdcall g11_505f30(char *buf, int a, int b) __asm__("__Z16fmt_cksum_505f30Pcii");
char *cksum_str_505f10()
{
    g11_505f30(g_5d2460, g_584604, g_584424);
    return g_5d2460;
}
