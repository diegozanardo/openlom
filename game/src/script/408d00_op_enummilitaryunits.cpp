#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b1.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enummilitaryunits(GameScript *vm)
{
    ScriptValue p;
    ScriptValue v;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *_s = vm->stack;
        int _n = vm->sp + 1;
        vm->sp = _n;
        p = _s[_n - 1];
    } else {
        vm->throw_error(6);
        int junk = *(volatile int *)&p.i;
        p.tag = 0;
        p.i = junk;
    }
    OPSA_POP_RAISE(vm, v);
    int id;
    {
        int fx;
        float f;
        if (!script_value_decode(&v, &id, &fx, &f)) {
            vm->throw_error(0xe);
            return;
        }
    }
    W4b1_407d90 *e = (W4b1_407d90 *)((B482ac0 *)g_5aa12c)->f482ac0(id, 0);
    if (e == 0)
        return;
    int buf[100];
    for (int k = 0; k < 100; k++)
        buf[k] = -1;
    int n = e->f407d90(buf);
    for (int i = 0; i < n; i++) {
        if (buf[i] == -1)
            continue;
        do { int _n = (vm)->sp; if (_n != 0) { _n--; (vm)->sp = _n; lom_cst(8, &((vm)->stack[_n].tag),  ((1))); lom_sv_put((vm)->stack[_n], (buf[i])); } else { (vm)->throw_error(3); } } while (0);
        vm->exec_value(p.tag, LOM_SVV(p));
        int fl = vm->exit_flag;
        vm->exit_flag = vm->quit_flag;
        if (fl)
            return;
    }
}
