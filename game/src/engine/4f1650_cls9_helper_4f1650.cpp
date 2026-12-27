#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
extern GameScript *g_vm;
extern int g_583ac0;
struct Self {
#ifdef __LP64__
    void cls9_helper_4f1650(long a, int b);
#else
    void cls9_helper_4f1650(void *a, int b);
#endif
};
#ifdef __LP64__
void Self::cls9_helper_4f1650(long a, int b)
#else
void Self::cls9_helper_4f1650(void *a, int b)
#endif
{
    if (PF(this, char, 200) == 0)
        return;
    long saved = *(long *)&g_583ac0;
    *(long *)&g_583ac0 = (long)a;
    g_vm->exec_checked(PF(this, unsigned, 200), LOM_GPAY(PF(this, int, 208)), 1);
    GameScript *vm = g_vm;
    ScriptValue v = vm->pop_inline();
    switch (v.tag & 0xff) {
    case 1:
        goto done;
    case 2:
        goto done;
    case 4:
        goto done;
    }
    vm->throw_error(0xe);
done:
    *(long *)&g_583ac0 = saved;
}
