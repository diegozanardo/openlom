#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_terrainspriteat(GameScript *vm)
{
    int y, x;
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        int fy; float gy;
        if (!script_value_decode(&a, &y, &fy, &gy)) { vm->throw_error(0xe); return; }
    }
    {
        ScriptValue b = ((OgVM *)vm)->pop_raise_inline();
        float gx; int fx;
        if (!script_value_decode(&b, &x, (int *)&gx, (float *)&fx)) { vm->throw_error(0xe); return; }
    }
    int loc = g_state.map.loc_index(x, y);
    OG_PUSH_INT(vm, g_state.map.loc_find_id_of_class(loc, 1));
}
