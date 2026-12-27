#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G11Ln {
    char p[0x14];
    char lom_gap_0[20]; G11Ln *next;
    void f51bc30() __asm__("__Z7op_noopP10GameScript");
};
extern unsigned char g_5d2cb8;
extern G11Ln *g_5d2cbc;
void __cdecl list_static_dtor_509ee0(void)
{
    if (g_5d2cb8 & 1)
        return;
    g_5d2cb8 |= 1;
    while (g_5d2cbc != 0) {
        G11Ln *n = g_5d2cbc;
        g_5d2cbc = g_5d2cbc->next;
        if (n != 0) {
            n->f51bc30();
            eng_dbg_free(n, eng_dbg_file, 0x3eb, 0);
        }
    }
}
