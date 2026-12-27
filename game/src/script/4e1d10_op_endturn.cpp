#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
#ifdef __LP64__
extern "C" void lom_dbg_tn(const char *, long, long, long, long);
#endif
void __cdecl op_endturn(GameScript *vm)
{
#ifdef __LP64__
    lom_dbg_tn("Zop", *(int *)(g_slotbase + (g_curslot << 10)), g_curslot, 0, 0);
#endif
    ((W2GS *)&g_state)->f48a080(*(int *)(g_slotbase + (g_curslot << 10)));
}
