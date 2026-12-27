#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_issoundplaying(GameScript *vm)
{
    ScriptValue v = vm_pop_raise(vm);
    int id, b;
    float c;
    if (!script_value_decode(&v, &id, &b, &c)) {
        vm->throw_error(0xe);
        return;
    }
    SndObj **po = (SndObj **)&g_585408;
    SndEnt *pe = g_5854fc;
    int found = 0;
    for (; pe < g_5854fc + 5; pe++, po++) {
        if (pe->id == id) {
            SndObj *o = *po;
            if (!o)
                break;
            unsigned fl;
            o->vt->get_flags(o, &fl);
            if (fl & 5) {
                found = 1;
                break;
            }
        }
    }
    ScriptValue r;
    r.tag = 1;
    r.i = found;
    vm_push_valarg(vm, r);
}
