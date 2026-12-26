#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_issoundplaying(GameScript *vm)
{
    ScriptValue v = vm_pop_raise(vm);
    int id, b;
    float c;
    if (!script_value_decode(&v, &id, &b, &c)) {
        vm->throw_error(0xe);
        return;
    }
    SndObj **po = g_585408;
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
