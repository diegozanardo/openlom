#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p2.h"
void __cdecl op_locationview(GameScript *vm)
{
    int id = ((W4a2R *)&g_5a7d90[g_5a7d8c])->f52d140();
    void *e = ((W4a2B482ac0 *)g_5aa12c)->f482ac0(id, 0);
    if (e == 0) {
        vm->set_error_message(g_55b43c);
        return;
    }
    ((W4a2B453ad0 *)g_5aa12c)->f453ad0(e);
}
