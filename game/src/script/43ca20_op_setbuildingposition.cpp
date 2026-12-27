#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
extern "C" lom_iptr lom_43c360(void *, int, int, int, int) __asm__("__ZN4Self14bldg_tu_43c360Eiiii");
#endif
void __cdecl op_setbuildingposition(GameScript *vm)
{
    int v1, v2, v3, v4, v5, v6, v7, v8;
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&a, &v1, &f, &g)) { vm->raise_error(0xe); return; }
    }
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        float g; int f;
        if (!script_value_decode(&a, &v2, (int *)&g, (float *)&f)) { vm->raise_error(0xe); return; }
    }
    {
        ScriptValue a = vm->pop();
        float g; int f;
        if (!script_value_decode(&a, &v3, (int *)&g, (float *)&f)) goto bad;
    }
    {
        ScriptValue a = vm->pop();
        float g; int f;
        if (!script_value_decode(&a, &v4, (int *)&g, (float *)&f)) goto bad;
    }
    {
        ScriptValue a = vm->pop();
        float g; int f;
        if (!script_value_decode(&a, &v5, (int *)&g, (float *)&f)) goto bad;
    }
    {
        ScriptValue a = vm->pop();
        float g; int f;
        if (!script_value_decode(&a, &v6, (int *)&g, (float *)&f)) goto bad;
    }
    {
        ScriptValue a = vm->pop();
        float g; int f;
        if (!script_value_decode(&a, &v7, (int *)&g, (float *)&f)) goto bad;
    }
    {
        ScriptValue a = vm->pop();
        float g; int f;
        if (!script_value_decode(&a, &v8, (int *)&g, (float *)&f)) { vm->raise_error(0xe); return; }
    }
    {
#ifdef __LP64__
        char *r = (char *)lom_43c360(&g_5cd310, v8, v7, v6, v5);
#else
        char *r = (char *)g_5cd310.f43c360(v8, v7, v6, v5);
#endif
        if (r != 0) {
            OG_FLD(r, 104) = v4;
            OG_FLD(r, 108) = v3;
            OG_FLD(r, 112) = v2;
            OG_FLD(r, 116) = v1;
            return;
        }
        vm->set_error_message(g_556598);
    }
    return;
bad:
    vm->throw_error(0xe);
}
