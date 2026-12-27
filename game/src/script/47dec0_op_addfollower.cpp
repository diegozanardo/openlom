#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_lefta.h"
#include "../../include/lom/lp64.h"
void __cdecl op_addfollower(GameScript *vm)
{
    float f1, f2;
    int i3, i4, i5, i6, id;
    {
        int fx;
        int ix;
        ScriptValue v = vm->pop();
        if (!script_value_decode(&v, &ix, &fx, &f1))
            goto bad;
    }
    {
        int fx;
        int ix;
        ScriptValue v = vm->pop();
        if (!script_value_decode(&v, &ix, &fx, &f2))
            goto bad;
    }
    {
        int fx;
        float ff;
        ScriptValue v = vm->pop();
        if (!script_value_decode(&v, &i3, &fx, &ff))
            goto bad;
    }
    {
        int fx;
        float ff;
        ScriptValue v = vm->pop();
        if (!script_value_decode(&v, &i4, &fx, &ff))
            goto bad;
    }
    {
        int fx;
        float ff;
        ScriptValue v = vm->pop();
        if (!script_value_decode(&v, &i5, &fx, &ff))
            goto bad;
    }
    {
        int fx;
        float ff;
        ScriptValue v = vm->pop();
        if (!script_value_decode(&v, &i6, &fx, &ff))
            goto bad;
    }
    {
        int fx;
        float ff;
        ScriptValue v = vm->pop();
        if (!script_value_decode(&v, &id, &fx, &ff))
            goto bad;
    }
    {
        Entity *e = g_state.find(id, 0);
        if (e == 0) {
            vm->set_error_message(g_55b14c);
        } else {
            Entity *o = f47cc00(id, i6, i5, i4, i3, f2, f1);
            if (o != 0) {
                int r = g_state.map.insert_entity(o, e->location);
                o->vslot11();
                int n = vm->sp;
                if (n != 0) {
                    n--;
                    vm->sp = n;
                    lom_cst(8, &(vm->stack[n].tag),  (1));
                    lom_cst(8, &(vm->stack[n].i),  (r));
                    return;
                }
                vm->raise_error(3);
                return;
            }
            vm->set_error_message(g_55b130);
        }
        vm->push(1, LOM_SVN(-1));
        return;
    }
bad:
    vm->throw_error(0xe);
}
