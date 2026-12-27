#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
 
int G4dsCtn::getprop(int prop, int index, GameScript *vm)
{
    G4dsSpot *e = 0;
    if (chkprop(prop)) {
        if (index < 0 || index >= count)
            goto bad;
        e = &items[index];
    }
    switch (prop) {
    case 0:
        { ScriptValue sv; sv.tag = 1; sv.i = e->r0; vm->push_value(sv); }
        return 1;
    case 1:
        { ScriptValue sv; sv.tag = 1; sv.i = e->r1; vm->push_value(sv); }
        return 1;
    case 2:
        { ScriptValue sv; sv.tag = 1; sv.i = e->r2; vm->push_value(sv); }
        return 1;
    case 3:
        { ScriptValue sv; sv.tag = 1; sv.i = e->qty; vm->push_value(sv); }
        return 1;
    case 4:
        { ScriptValue sv; sv.tag = 1; sv.i = e->x; vm->push_value(sv); }
        return 1;
    case 5:
        { ScriptValue sv; sv.tag = 1; sv.i = e->y; vm->push_value(sv); }
        return 1;
    case 6:
        { ScriptValue sv; sv.tag = 1; sv.i = e->w; vm->push_value(sv); }
        return 1;
    case 7:
        { ScriptValue sv; sv.tag = 1; sv.i = e->h; vm->push_value(sv); }
        return 1;
    case 8:
        { ScriptValue sv; sv.tag = 1; sv.i = e->mask; vm->push_value(sv); }
        return 1;
    case 9:
        { ScriptValue sv; sv.tag = 1; sv.i = e->flags; vm->push_value(sv); }
        return 1;
    case 12:
        { ScriptValue sv; sv.tag = 1; sv.i = e->maxqty; vm->push_value(sv); }
        return 1;
    case 16:
        { ScriptValue sv; sv.tag = 1; sv.i = e->f2c; vm->push_value(sv); }
        return 1;
    case 19:
        { ScriptValue sv; sv.tag = 1; sv.i = PF(this, int, 100); vm->push_value(sv); }
        return 1;
    case 23:
        { ScriptValue sv; sv.tag = 1; sv.i = count; vm->push_value(sv); }
        return 1;
    case 21:
        { ScriptValue sv; sv.tag = 1; sv.i = offx; vm->push_value(sv); }
        return 1;
    case 22:
        { ScriptValue sv; sv.tag = 1; sv.i = offy; vm->push_value(sv); }
        return 1;
    case 13:
        if (e->flags & 8) {
            ScriptValue sv; sv.tag = 1; sv.i = 1; VM_PUSH_STRUCT(vm, sv);
        } else {
            ScriptValue sv; sv.tag = 1; sv.i = 0; vm->push_value(sv);
        }
        return 1;
    case 17:
        { ScriptValue sv; sv.i = active_bits(); sv.tag = 1; vm->push_value(sv); }
        return 1;
    }
    return 1;
bad:
    vm->set_error_message(g4ds_str_55795c);
    { ScriptValue sv; sv.tag = 1; sv.i = 0; vm->push_value(sv); }
    return 0;
}
