#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_clearfaithselection(GameScript *vm)
{
    W4a4FaithSel *s = (W4a4FaithSel *)g_5aa1dc;
    s->f4b0e00();
    s->count = 8;
    s->f4 = 0;
    s->arr = new W4a4Faith[8];
}
