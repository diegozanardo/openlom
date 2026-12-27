#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void GameScript::push_true()
{
    VM_PUSH_LOCALVAL(this, 1, -1);
}
