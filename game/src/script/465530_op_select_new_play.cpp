#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
#include "../../include/lom/lp64.h"
void __cdecl op_select_new_play(GameScript *vm)
{
    int id = g_combat_none;
    EngPlayerRec *p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (p != 0 && (char *)p + (5928) != 0) {
        char *q = (char *)p + (5928);
        ScriptValue v = *(ScriptValue *)(q + (1200));
        if ((v.tag & 0xff) == 6 && !(v.tag & 0x100)) {
            *(int *)(q + 0x498) = g_5af134;
            ScriptValue w = *(ScriptValue *)(q + (1200));
            g_vm_5a7b78->exec_checked(w.tag, LOM_SVV(v), 0);
        }
    }
}
