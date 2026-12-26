#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void GameScript::impl_count()
{
    int n = stack_limit - sp;
    VM_PUSH_LOCALVAL(this, 1, n);
}
