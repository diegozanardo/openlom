#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
#include "../../include/lom/lp64.h"
void G1CArtTab::f427d70(GameScript *vm, unsigned tag, lom_svpay payload)
{
    for (int i = 0; i < cnt; i++) {
        VM_PUSH_LOCALVAL(vm, TAG_INT, i);
        vm->exec_value(tag, payload);
    }
}
