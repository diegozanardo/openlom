#include "../../include/lom/unit.h"
#include "../frozen/02f398e8120d2871.h"
 
void __fastcall g4ds_f4eb110(void *) __asm__("__ZN4G9Ni7f4eb110Ev");
void __fastcall g4ds_f4eb080(void *) __asm__("__ZN4G9Ni7f4eb080Ev");
void __fastcall g4ds_f4eacf0(void *) __asm__("__ZN4G9Ni7f4eacf0Ev");
void sigs_shutdown()
{
    if (g_5831dc == 0)
        return;
    g4ds_f4eb110(g_5831dc);
    g4ds_f4eb080(g_5831dc);
    G4dsSigs *s = g_5831dc;
    if (s != 0) {
        g4ds_f4eacf0(s);
        eng_dbg_free(s, eng_dbg_file, 0x3eb, 0);
    }
    g_5831dc = 0;
}
