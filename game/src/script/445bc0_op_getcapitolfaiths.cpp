#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/nfield.h"
void __cdecl op_getcapitolfaiths(GameScript *vm)
{
    int id;
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&a, &id, &f, &g)) { vm->raise_error(0xe); return; }
    }
    Entity *c = g_state.find(id, 2);
    if (c == 0) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        Entity *b1 = ((OgB *)c)->f43dbb0();
        if (b1 != 0) {
            do { ScriptValue _v; _v.tag = (1); lom_sv_put(_v, ((*(int *)((char *)(void *)((lom_iptr)(b1) | 0) + (200))))); int _n = (vm)->sp; if (_n != 0) { _n--; (vm)->sp = _n; (vm)->stack[_n] = _v; } else { (vm)->throw_error(3); } } while (0);
        } else {
            ScriptValue o;
            o.tag = 1;
            o.i = -1;
            VM_PUSH_STRUCT(vm, o);
        }
        Entity *b2 = ((OgB *)c)->f43dbd0();
        if (b2 != 0) {
            do { ScriptValue _v; _v.tag = (1); lom_sv_put(_v, ((*(int *)((char *)(void *)((lom_iptr)(b2) | 0) + (200))))); int _n = (vm)->sp; if (_n != 0) { _n--; (vm)->sp = _n; (vm)->stack[_n] = _v; } else { (vm)->throw_error(3); } } while (0);
        } else {
            ScriptValue o;
            o.tag = 1;
            o.i = -1;
            VM_PUSH_STRUCT(vm, o);
        }
    }
}
