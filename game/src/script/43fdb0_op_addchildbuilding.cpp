#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/game/script/ops_lefta_b.h"
#include "../../include/lom/nfield.h"
void __cdecl op_addchildbuilding(GameScript *vm)
{
    int a, b, c, id;
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        int f;
        float g;
        if (!script_value_decode(&s, &a, &f, &g)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        float g;
        int f;
        if (!script_value_decode(&s, &b, (int *)&g, (float *)&f)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        float g;
        int f;
        if (!script_value_decode(&s, &c, (int *)&g, (float *)&f)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        float g;
        int f;
        if (!script_value_decode(&s, &id, (int *)&g, (float *)&f)) {
            vm->raise_error(0xe);
            return;
        }
    }
    Entity *e3 = g_state.find(id, 3);
    Entity *e2 = g_state.find(id, 2);
    if (e3 != 0) {
        char *p = (char *)e3;
        BldgC bc((*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (176))), (*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (188))), (*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (200))), c, 1, *(int *)(p + (80)), *(int *)(p + (80)), id);
        ((LfGS *)&g_state)->f43c480(b, a, &bc.f4c);
    }
    if (e2 != 0) {
        char *p = (char *)e2;
        BldgC bc(*(int *)(p + (152)), *(short *)(p + (168)), *(short *)(p + (170)), c, 1, id, id, id);
        ((LfGS *)&g_state)->f43c480(b, a, &bc.f4c);
    }
}
