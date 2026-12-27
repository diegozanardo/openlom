#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/nfield.h"
void __cdecl op_satellitegetstrongholdlevel(GameScript *vm)
{
    int id;
    Entity *q;
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        int f;
        if (!script_value_decode(&a, &id, &f, (float *)&q)) {
            vm->raise_error(0xe);
        } else {
            Entity *b = g_state.lookup_bldg(id, 7);
            if (b == 0) {
                vm->set_error_message(g_55663c);
            } else {
                Entity *p = ((OgB *)b)->f43dbb0();
                q = ((OgB *)b)->f43dbd0();
                if (p != 0 && q != 0) {
                    if (p->get_link() == b->get_link() && q->get_link() == b->get_link()) {
                        int a = (*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (304)));
                        int c = (*(int *)((char *)(void *)((lom_iptr)(q) | 0) + (304)));
                        if (a >= c) { VM_PUSH_LOCALVAL(vm, 1, a); return; }
                        VM_PUSH_LOCALVAL(vm, 1, c);
                        return;
                    }
                }
                if (p != 0) {
                    if (p->get_link() == b->get_link()) { do { ScriptValue _v; _v.tag = (1); lom_sv_put(_v, ((*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (304))))); int _n = (vm)->sp; if (_n != 0) { _n--; (vm)->sp = _n; (vm)->stack[_n] = _v; } else { (vm)->throw_error(3); } } while (0); return; }
                }
                if (q != 0) {
                    if (q->get_link() == b->get_link()) { do { ScriptValue _v; _v.tag = (1); lom_sv_put(_v, ((*(int *)((char *)(void *)((lom_iptr)(q) | 0) + (304))))); int _n = (vm)->sp; if (_n != 0) { _n--; (vm)->sp = _n; (vm)->stack[_n] = _v; } else { (vm)->throw_error(3); } } while (0); return; }
                }
                VM_PUSH_LOCALVAL(vm, 1, -1);
                return;
            }
        }
    }
    VM_PUSH_LOCALVAL(vm, 1, -1);
}
