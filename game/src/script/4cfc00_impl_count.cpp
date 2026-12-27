#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void GameScript::impl_count()
{
    int n = stack_limit - sp;
    VM_PUSH_LOCALVAL(this, 1, n);
}
