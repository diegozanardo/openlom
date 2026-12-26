#include "../../include/lom/unit.h"
#include "../frozen/bba6d348506b66a5.h"
#include "../frozen/ba8bc24dce8e4a8f.h"
void __cdecl op_newplay(GameScript *vm)
{
    int id = g_5577c8;
    EngPlayerRec *p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (p == 0)
        return;
    char *q = (char *)p + (5928);
    if (q == 0)
        return;
    *(int *)(q + (1832)) = 0;
    ScriptValue v = vm->pop_inline();
#ifdef __LP64__
    *(ScriptValue *)(q + (1816)) = v;
#else
    *(unsigned *)(q + 0x5d8) = v.tag;
    *(int *)(q + 0x5dc) = v.i;
#endif
    v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    *(int *)(q + 0x10) = a;
    ((B462e10 *)q)->f462e10();
}
