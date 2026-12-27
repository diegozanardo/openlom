#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/game/script/ops_lefta_b.h"
void __cdecl op_addbuildinginfo(GameScript *vm)
{
    LfJ j;
    {
        ScriptValue v = vm->pop();
        float g;
        int f;
        if (!script_value_decode(&v, &j.f30, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop();
        float g;
        int f;
        if (!script_value_decode(&v, &j.f4c, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop();
        float g;
        int f;
        if (!script_value_decode(&v, &j.f48, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop();
        float g;
        int f;
        if (!script_value_decode(&v, &j.f44, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop();
        float g;
        int f;
        if (!script_value_decode(&v, &j.f40, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop();
        float g;
        int f;
        if (!script_value_decode(&v, &j.f3c, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    j.sv1c = ((OgVM *)vm)->pop_raise_inline();
    {
        ScriptValue v = vm->pop();
        float g;
        int f;
        if (!script_value_decode(&v, &j.f4, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    j.sv34 = ((OgVM *)vm)->pop_raise_inline();
    j.sv8 = ((OgVM *)vm)->pop_raise_inline();
#ifdef __LP64__
    char *e = 0;
#else
    int e = 0;
#endif
    {
        ScriptValue w = vm->pop();
        if (!vmc_41da00(vm)) {
            if ((char)w.tag != 8)
                vm->raise_error(0xe);
            else
#ifdef __LP64__
                e = w.s;
#else
                e = w.i;
#endif
        }
    }
    {
        ScriptValue v = vm->pop();
        float g;
        int f;
        if (!script_value_decode(&v, &j.f2c, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop();
        float g;
        int f;
        if (!script_value_decode(&v, &j.f28, &f, &g)) {
            vm->raise_error(0xe);
            return;
        }
    }
    int n;
    if (!vm->pop_int(&n))
        return;
    if (!((S12Script *)vm)->pop_short(&j.s24))
        return;
#ifdef __LP64__
    *(char **)&j.f0 = e;
#else
    j.f0 = e;
#endif
    if (!((LfM *)&g_5cd310)->f43c390(&j, n))
        ((LfVM *)vm)->f43d6f0(g_556580);
}
